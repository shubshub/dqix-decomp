#include <globaldefs.h>
#include "Combat/Overlay_0/GetCombatantByID.h"
#include "GameState/GameState.h"

extern "C" GameObject* GetEnemyByID_ov000_021536f8(int battle, int index);
extern "C" int CollectEnemyGroupSlotCombatantIndices_ov000_0215ec80(int battle, short* indices, int maxCount, int groupIndex, int filterFlags);
extern "C" int IsAsleep_020882f8(unsigned char* currentStats);

struct Struct_ov024_021f5344 { int pBattle_0_; };
struct Struct_ov024_021fee4c { short combatantIndices_0_[8]; };
extern struct Struct_ov024_021fee4c gInitialEnemyGroupCombatantIndices_ov024_021fee4c;

// USA: SelectSelfForEnemyMerge_ov024_021f5344
extern "C" ARM int SelectSelfForEnemyMerge_ov024_021f5344(struct Struct_ov024_021f5344* targetSelector, short actorIndex, int actionData, int* count, short* targetIndices) {
    GameObject* actor = GetEnemyByID_ov000_021536f8(targetSelector->pBattle_0_, actorIndex);
    if (!actor) return 0;
    int groupIndex = *((unsigned char*)actor + 0x17c);
    if (groupIndex >= 3) return 0;
    struct Struct_ov024_021fee4c memberIndices = gInitialEnemyGroupCombatantIndices_ov024_021fee4c;
    int memberCount = CollectEnemyGroupSlotCombatantIndices_ov000_0215ec80(targetSelector->pBattle_0_, memberIndices.combatantIndices_0_, 8, groupIndex & 0xff, 1);
    int awakeCount = 0;
    for (int i = 0; i < memberCount; i++) {
        GameObject* member = GetCombatantByID(targetSelector->pBattle_0_, memberIndices.combatantIndices_0_[i]);
        if (!member) continue;
        if (!IsAsleep_020882f8((unsigned char*)member->currentStats_)) awakeCount++;
    }
    if (awakeCount != 8) return 0;
    *count = 1;
    *targetIndices = actorIndex;
    return 1;
}
