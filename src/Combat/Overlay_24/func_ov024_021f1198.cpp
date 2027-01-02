#include <globaldefs.h>
#include "std_library_functions.h"
#include "Combat/Overlay_0/GetCombatantByID.h"
#include "GameState/GameState.h"

extern "C" int CollectPartyCombatantIndices_ov000_0215e9fc(int battle, short* indices, int maxCount, int filterFlags);
struct Struct_ov024_021df454_2;
extern "C" int IsDazzled_ov024_021df6ec(struct Struct_ov024_021df454_2* combatant);

struct Struct_ov024_021f1198 { int pBattle_0_; };
struct Struct_ov024_021fef1c { short combatantIndices_0_[8]; };
extern struct Struct_ov024_021fef1c gInitialPartyCombatantIndices_ov024_021fef1c;

// USA: SelectPartyTargetsForDazzle_ov024_021f1198
extern "C" ARM int SelectPartyTargetsForDazzle_ov024_021f1198(struct Struct_ov024_021f1198* targetSelector, int actorIndex, int actionData, int* count, void* targetIndices) {
    struct Struct_ov024_021fef1c partyIndices = gInitialPartyCombatantIndices_ov024_021fef1c;
    int partyCount = CollectPartyCombatantIndices_ov000_0215e9fc(targetSelector->pBattle_0_, partyIndices.combatantIndices_0_, 4, 1);
    if (partyCount <= 0) return 0;
    int var2 = 0;
    for (int i = 0; i < partyCount; i++) {
        GameObject* member = GetCombatantByID(targetSelector->pBattle_0_, partyIndices.combatantIndices_0_[i]);
        if (member && !IsDazzled_ov024_021df6ec((struct Struct_ov024_021df454_2*)member)) {
            var2 = 1;
            break;
        }
    }
    if (!var2) return 0;
    *count = partyCount;
    memcpy(targetIndices, partyIndices.combatantIndices_0_, 0x10);
    return 1;
}
