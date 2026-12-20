#pragma once
#include "Game.hpp"
#include "Mod.hpp"

using namespace RSDK;

// ------------------
// Macros/Definitions
// ------------------

namespace GameLogic
{
struct UIText : GameObject::Entity {

    // ---------------
    // Enums & Structs
    // ---------------

    typedef enum {
        UITEXT_ALIGN_LEFT,
        UITEXT_ALIGN_CENTER,
        UITEXT_ALIGN_RIGHT,
    } UITextAlignments;

    // ----------------
    // Static Variables
    // ----------------

    struct Static : GameObject::Static {
        SpriteAnimation aniFrames;
    };

    struct ModStatic {
    };

    // ----------------
    // Entity Variables
    // ----------------

    CStateMachine<UIText> state;
    CStateMachine<UIText> stateDraw;
    String text;
    String tag;
    bool32 selectable;
    uint16 listID;
    int32 align;
    int32 data0;
    int32 data1;
    int32 data2;
    int32 data3;
    bool32 highlighted;
    Animator animator;

    // ----------------------
    // Standard Entity Events
    // ----------------------

    // ----------------------
    // Extra Entity Functions
    // ----------------------

    // -------------
    // Object States
    // -------------

    // ------------------
    // Object Draw States
    // ------------------

    // -------------------
    // Static Declarations
    // -------------------

    MOD_DECLARE(UIText);
};
} // namespace GameLogic
