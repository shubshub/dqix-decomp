#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Util/Random.h"

extern "C" GameObject* GetEnemyByIndex_0200fea4(GameState* gameState, int index);
extern "C" int TryChooseEnemyActionSlot_0208a03c(void* actionChooser, int slotIndex, int actorIndex, int* targetCount, int targetIndices);
extern "C" int CollectEnemyActionTargets_ov000_02154a04(int battle, int actorIndex, int actionId, int targetIndices);

struct Struct_0208a700 { char unknown_0_[0x18]; unsigned short actionIds_18_[6]; };
struct Struct_0208a700_2 { char unknown_0_[0x148]; Struct_0208a700* pMonsterBattleData_148_; };

enum Enum_0208a700 { Enum_0208a700_0 = 0, Enum_0208a700_1 = 1, Enum_0208a700_2 = 2, Enum_0208a700_5 = 5 };

// USA: ChooseFirstSlotAlternatingEnemyAction_0208a700
extern "C" ARM int ChooseFirstSlotAlternatingEnemyAction_0208a700(int* actionChooser, int actorIndex, int* targetCount, int targetIndices) {
    unsigned char i;
    GameState* gameState;
    GameObject* enemy;
    struct ModifiableCombatStats* currentStats;
    unsigned char* slotRangeIndex;
    Enum_0208a700 singleSlot;
    Enum_0208a700 remainingFirstSlot;
    Enum_0208a700 remainingLastSlot;
    Enum_0208a700 fallbackActionId;
    int firstSlot;
    int lastSlot;
    unsigned char slotCount;
    unsigned char slotOffset;
    unsigned char j;
    unsigned char slotIndex;
    Struct_0208a700* monsterBattleData;

    singleSlot = Enum_0208a700_0;
    remainingFirstSlot = Enum_0208a700_1;
    remainingLastSlot = Enum_0208a700_5;
    fallbackActionId = Enum_0208a700_2;
    gameState = GameState::GetInstance();
    enemy = GetEnemyByIndex_0200fea4(gameState, actorIndex);
    currentStats = enemy->currentStats_;
    monsterBattleData = ((Struct_0208a700_2*)enemy)->pMonsterBattleData_148_;
    slotRangeIndex = (unsigned char*)((char*)currentStats + 0x38);
    *slotRangeIndex = *slotRangeIndex % 2u;

    for (i = 0; i < 2; i++) {
        firstSlot = singleSlot;
        lastSlot = singleSlot;
        if (*slotRangeIndex != 0) {
            firstSlot = remainingFirstSlot;
            lastSlot = remainingLastSlot;
        }
        slotCount = lastSlot - firstSlot + 1;
        slotOffset = NextRandomMax((struct Random*)*actionChooser, slotCount);
        *slotRangeIndex = *slotRangeIndex + 1;
        *slotRangeIndex = *slotRangeIndex % 2u;
        for (j = 0; j < slotCount; j++) {
            slotIndex = firstSlot + slotOffset;
            if (TryChooseEnemyActionSlot_0208a03c(actionChooser, slotIndex, actorIndex, targetCount, targetIndices) != 0) {
                return monsterBattleData->actionIds_18_[slotIndex];
            }
            slotOffset++;
            slotOffset %= slotCount;
        }
    }
    *targetCount = 0;
    *targetCount = CollectEnemyActionTargets_ov000_02154a04(*actionChooser, actorIndex, fallbackActionId, targetIndices);
    return fallbackActionId;
}
