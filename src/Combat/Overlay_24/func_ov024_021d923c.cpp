#include <globaldefs.h>
#include "GameState/GameState.h"

struct Struct_ov024_021d923c { void* pBattle_0_; };

// USA: CalculateBodySlamDamage_ov024_021d923c
extern "C" ARM int CalculateBodySlamDamage_ov024_021d923c(struct Struct_ov024_021d923c* damageState, int actorIndex, int targetIndex, int targetCount, int actionData, int baseDamage) {
    GameState* gameState = GameState::GetInstance();
    GameObject* actor = gameState->GetCombatantByIndex(actorIndex);
    GameObject* target = gameState->GetCombatantByIndex(targetIndex);
    if (actor == NULL || target == NULL) {
        return baseDamage;
    }
    int baseRecoilDamage = (int)((float)actor->currentStats_->primaryStats.currHP * 0.8f);
    *(int*)((char*)damageState->pBattle_0_ + 0x8e38) = baseRecoilDamage + 2;
    int damage = (int)((float)target->currentStats_->primaryStats.currHP * 0.8f);
    return damage;
}
