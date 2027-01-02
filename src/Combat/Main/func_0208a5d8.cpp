#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Util/Random.h"

extern "C" GameObject* GetEnemyByIndex_0200fea4(GameState* gameState, int index);
extern "C" int TryChooseEnemyActionSlot_0208a03c(void* actionChooser, int slotIndex, int actorIndex, int* targetCount, int targetIndices);
extern "C" int CollectEnemyActionTargets_ov000_02154a04(int battle, int actorIndex, int actionId, int targetIndices);

// USA: ChoosePairCyclingEnemyAction_0208a5d8
extern "C" ARM int ChoosePairCyclingEnemyAction_0208a5d8(int* actionChooser, int actorIndex, int* targetCount, int targetIndices) {
    unsigned char i;
    GameState* gameState;
    GameObject* enemy;
    struct ModifiableCombatStats* currentStats;
    unsigned char* pairIndex;
    char* monsterBattleData;
    struct Random* random;
    unsigned char isOddSlotFirst;
    unsigned char isOddSlotSecond;
    unsigned char evenSlotIndex;
    unsigned char firstSlotIndex;
    unsigned char secondSlotIndex;

    gameState = GameState::GetInstance();
    enemy = GetEnemyByIndex_0200fea4(gameState, actorIndex);
    monsterBattleData = *(char**)((char*)enemy + 0x148);
    currentStats = enemy->currentStats_;
    pairIndex = (unsigned char*)((char*)currentStats + 0x38);
    *pairIndex = *pairIndex % 3u;
    i = 0;
    random = (struct Random*)*actionChooser;

    while (i < 3) {
        isOddSlotFirst = NextRandom(random) & 1;
        isOddSlotSecond = isOddSlotFirst ^ 1;
        evenSlotIndex = *pairIndex * 2;
        firstSlotIndex = evenSlotIndex + isOddSlotFirst;
        secondSlotIndex = evenSlotIndex + isOddSlotSecond;
        *pairIndex = *pairIndex + 1;
        *pairIndex = *pairIndex % 3u;
        if (TryChooseEnemyActionSlot_0208a03c(actionChooser, firstSlotIndex, actorIndex, targetCount, targetIndices) != 0) {
            return *(unsigned short*)(monsterBattleData + firstSlotIndex * 2 + 0x18);
        }
        if (TryChooseEnemyActionSlot_0208a03c(actionChooser, secondSlotIndex, actorIndex, targetCount, targetIndices) != 0) {
            return *(unsigned short*)(monsterBattleData + secondSlotIndex * 2 + 0x18);
        }
        i = i + 1;
    }
    *targetCount = 0;
    *targetCount = CollectEnemyActionTargets_ov000_02154a04(*actionChooser, actorIndex, 2, targetIndices);
    return 2;
}
