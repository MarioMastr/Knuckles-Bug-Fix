#pragma once
#include "Game.hpp"
#include "Mod.hpp"

#include "UIPicture.hpp"
#include "UIText.hpp"

using namespace RSDK;

// ------------------
// Macros/Definitions
// ------------------

namespace GameLogic
{
struct LevelSelect : GameObject::Entity {

    // ---------------
    // Enums & Structs
    // ---------------

    typedef enum {
        LSELECT_PLAYER_NONE,
        LSELECT_PLAYER_SONIC,
        LSELECT_PLAYER_TAILS,
        LSELECT_PLAYER_KNUCKLES,
#if MANIA_USE_PLUS
        LSELECT_PLAYER_MIGHTY,
        LSELECT_PLAYER_RAY,
#endif
    } LevelSelectPlayerIDs;

    // ----------------
    // Static Variables
    // ----------------

    struct Static : GameObject::Static {
#if MANIA_USE_PLUS
        STATIC(int32 bgAniDuration, 240);
        TABLE(int32 bgAniDurationTable[4], { 240, 3, 3, 3 });
        TABLE(int32 cheat_RickyMode[9], { 1, 9, 7, 9, 0, 8, 1, 1, 255 });
        TABLE(int32 cheat_AllEmeralds[5], { 4, 1, 2, 6, 255 });
        TABLE(int32 cheat_MaxContinues[9], { 1, 9, 9, 2, 1, 1, 2, 4, 255 });
        TABLE(int32 cheat_SwapGameMode[9], { 2, 0, 1, 8, 0, 6, 2, 3, 255 });
        TABLE(int32 cheat_UnlockAllMedals[9], { 1, 9, 8, 9, 0, 5, 0, 1, 255 });
        TABLE(int32 cheat_SuperDash[9], { 2, 0, 1, 7, 0, 8, 1, 5, 255 });
        TABLE(int32 cheat_MaxControl[5], { 9, 0, 0, 1, 255 }); // says there's 9 values here in static obj & IDA but only 5 are loaded so it is what it is ig
        TABLE(int32 cheat_ToggleSuperMusic[9], { 6, 2, 1, 4, 255, 0, 0, 0, 0 });
        int32 bgAniFrame;
        int32 startMusicID;
        int32 soundTestMax;
        SoundFX sfxFail;
        SoundFX sfxRing;
        SoundFX sfxEmerald;
        SoundFX sfxContinue;
        SoundFX sfxMedalGot;
        int32 *cheatCodePtrs[8];
        int32 cheatCodePos[8];
        void (*checkCheatActivated[8])(void);
#else
        STATIC(int32 bgAniDuration, 240);
        int32 bgAniFrame;
        TABLE(int32 bgAniDurationTable[4], { 240, 3, 3, 3 });
        int32 startMusicID;
        int32 soundTestMax;
        uint16 sfxFail;
#endif
    };

    struct ModStatic {
    };

    // ----------------
    // Entity Variables
    // ----------------

    CStateMachine<LevelSelect> state;
    CStateMachine<LevelSelect> stateDraw;
    int32 timer;
    int32 labelID;
    int32 soundTestID;
    int32 leaderCharacterID;
    int32 sidekickCharacterID;
    UIText *zoneNameLabels[32];
    UIText *stageIDLabels[32];
    UIText *soundTestLabel;
    UIPicture *zoneIcon;
    UIPicture *player1Icon;
    UIPicture *player2Icon;
#if MANIA_USE_PLUS
    UIText *pinballLabel;
#endif
    int32 labelCount;
#if MANIA_USE_PLUS
    int32 offsetUFO;
    int32 offsetBSS;
    int32 unused1;
    int32 unused2;
    int32 unused3;
    int32 unused4;
#endif

    // ----------------------
    // Standard Entity Events
    // ----------------------

    // ----------------------
    // Extra Entity Functions
    // ----------------------

#if RETRO_MOD_LOADER_VER == 2
    void ManagePlayerIcon();
    static void SetLabelHighlighted(bool32 highlighted);
#endif

    // -------------
    // Object States
    // -------------

#if RETRO_MOD_LOADER_VER == 2
    static inline void (*State_FadeIn)() = nullptr;
    static inline void (*State_Init)() = nullptr;
#endif

    // ------------------
    // Object Draw States
    // ------------------

    // --------------
    // Function Hooks
    // --------------
#if RETRO_MOD_LOADER_VER == 2
    bool32 State_Init_Hook(bool32 skippedState);
#elif RETRO_MOD_LOADER_VER == 3
    DECLARE_GAME_FUNC_HOOK("LevelSelect_ManagePlayerIcon", ManagePlayerIcon_Hook, void);
#endif

    // -------------------
    // Static Declarations
    // -------------------

    MOD_DECLARE(LevelSelect);
};
} // namespace GameLogic
