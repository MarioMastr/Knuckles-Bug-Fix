#include "LevelSelect.hpp"
#include "Mod.hpp"

using namespace RSDK;

namespace GameLogic
{

// -------------------
// Object Registration
// -------------------

MOD_REGISTER_OBJECT_HOOK(LevelSelect);

// --------------
// Function Hooks
// --------------

DEFINE_PUBLIC_FUNC_HOOK(LevelSelect::ManagePlayerIcon_Hook, void)
{
    Original();

    RSDK_SELF(LevelSelect);

    Dev::Print(Dev::PRINT_NORMAL, "LevelSelect::ManagePlayerIcon_Hook called! Leader: %d, Sidekick: %d", self->leaderCharacterID, self->sidekickCharacterID);
}

} // namespace GameLogic
