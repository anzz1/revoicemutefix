#include <extdll.h>
#include <meta_api.h>

#include "ex_rehlds_api.h"
#include "md5.h"

void ClientConnected_hook(IRehldsHook_ClientConnected* chain, IGameClient* cl) {
	MD5Context_t ctx;
	MD5Init(&ctx);
	MD5Update(&ctx, (unsigned char *)&cl->GetNetworkUserID()->clientip, 4);
	MD5Final((unsigned char *)cl->GetHashedCDKey(), &ctx);
	//memset(cl->GetHashedCDKey()+16, 0, 48);

	chain->callNext(cl);
}

void revoicemutefix_init() {
	g_RehldsHookchains->ClientConnected()->registerHook(&ClientConnected_hook);
}

void revoicemutefix_uninit() {
	g_RehldsHookchains->ClientConnected()->unregisterHook(&ClientConnected_hook);
}
