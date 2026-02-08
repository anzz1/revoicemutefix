#pragma once

#include <rehlds_api.h>
#include <meta_api.h>

#define SERVER_PRINT (*g_engfuncs.pfnServerPrint)

extern IRehldsApi* g_RehldsApi;
extern const RehldsFuncs_t* g_RehldsFuncs;
extern IRehldsHookchains* g_RehldsHookchains;
extern IRehldsServerStatic* g_RehldsSvs;

extern bool meta_init_rehlds_api();
