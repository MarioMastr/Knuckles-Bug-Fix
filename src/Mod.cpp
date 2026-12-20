#include "Game.hpp"
#include "All.hpp"

#if RETRO_USE_MOD_LOADER
DLLExport bool32 LinkModLogic(EngineInfo *info, const char *id);

#define ADD_PUBLIC_FUNC(func) Mod::PublicFunctions::Add(#func, &func)
#define REGISTER_STATE_HOOK(state, priority) Mod::RegisterStateHook<&state##_Hook>(state, priority)
#endif

using namespace GameLogic;

void LinkGameLogic(EngineInfo *info [[maybe_unused]]) {
    globals = Mod::GetGlobals<GlobalVariables>();

#if RETRO_MOD_LOADER_VER == 2
    REGISTER_STATE_HOOK(LevelSelect::State_Init, true);
#elif RETRO_MOD_LOADER_VER == 3
    REGISTER_FUNC_HOOK(LevelSelect::ManagePlayerIcon_Hook);
#endif
}

#if RETRO_USE_MOD_LOADER
void InitModAPI(void);

bool32 LinkModLogic(EngineInfo *info, const char *id)
{
    Mod::modID = id;

#if MANIA_USE_PLUS
    LinkGameLogicDLL(info);
#else
    LinkGameLogicDLL(*info);
#endif

    return true;
}
#endif
