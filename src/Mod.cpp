#include "Game.hpp"
#include "All.hpp"

#if RETRO_USE_MOD_LOADER
DLLExport bool32 LinkModLogic(EngineInfo *info, const char *id);

#define ADD_PUBLIC_FUNC(func) Mod::PublicFunctions::Add(#func, &func);
#endif

using namespace GameLogic;

void InitModAPI(void) {
    REGISTER_FUNC_HOOK(LevelSelect::ManagePlayerIcon_Hook);
}

#if RETRO_USE_MOD_LOADER
void InitModAPI(void);

bool32 LinkModLogic(EngineInfo *info, const char *id)
{
#if MANIA_USE_PLUS
    LinkGameLogicDLL(info);
#else
    LinkGameLogicDLL(*info);
#endif

    globals = Mod::GetGlobals<GlobalVariables>();

    Mod::modID = id;

    InitModAPI();

    return true;
}
#endif
