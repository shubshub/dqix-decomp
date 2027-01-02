#include <globaldefs.h>
#include "GameState/GameState.h"

struct Struct_02088f68;
extern "C" GameObject* GetEnemyByID_ov000_021536f8(int battle, int index);
extern "C" void* GetBattleScene_ov000_02160130(void);
extern "C" void MergeEnemyGroup_ov000_02161e30(void* battleScene, int combatantIndex, int monsterId, int arg3);
extern "C" void* GetNextActionResult_ov000_0215e958(void* battle);
extern "C" void ClearActionResult_ov000_0215fd7c(void* result);
extern "C" void AddActionResultMessage_ov000_0215a88c(void* battle, void* result, int messageId);
extern "C" void SetLeftBattle_02088f68(struct Struct_02088f68* stats);
extern "C" void SetActionResultFromCombatant_ov000_0215cd44(void* battle, void* result, void* combatant, int amount, int flags, int isCriticalHit, int arg6);

struct Struct_ov024_021e0d00 { char unknown_0_[0xc]; void* unknown_c_; void* pBattle_10_; };

struct Struct_ov024_021e0d00_2 {
	char unknown_0_[4];
	unsigned int actionId_4_0_ : 12;
	unsigned int : 20;
	char unknown_8_[0x24 - 0x8];
	unsigned int firstMessageId_24_0_ : 10;
	unsigned int : 22;
};

struct Struct_ov024_021e0d00_3 {
	GameObject gameObject_0_;
	char unknown_13c_[0x188 - 0x13c];
	unsigned short maxHP_188_;
	unsigned short maxMP_18a_;
};

struct Struct_ov024_021e0d00_4 {
	char unknown_0_[0xe];
	unsigned short currHP_e_;
	unsigned short currMP_10_;
	unsigned short maxHP_12_;
	unsigned short maxMP_14_;
	char unknown_16_[0x20 - 0x16];
	int pNext_20_;
};

// USA: ApplyEnemyMergeEffect_ov024_021e0d00
extern "C" ARM void* ApplyEnemyMergeEffect_ov024_021e0d00(struct Struct_ov024_021e0d00* actionRunner, int actorIndex, int targetIndex, struct Struct_ov024_021e0d00_2* actionData) {
	struct Struct_ov024_021e0d00_3* enemy = (struct Struct_ov024_021e0d00_3*)GetEnemyByID_ov000_021536f8((int)actionRunner->pBattle_10_, targetIndex);
	if (!enemy) return 0;
	if (actorIndex == targetIndex) {
		int monsterId = -1;
		if (actionData->actionId_4_0_ == 0x153) monsterId = 0xb3;
		if (actionData->actionId_4_0_ == 0x31a) monsterId = 0x4b;
		MergeEnemyGroup_ov000_02161e30(GetBattleScene_ov000_02160130(), targetIndex, monsterId, 1);
		struct Struct_ov024_021e0d00_4* actorResult = (struct Struct_ov024_021e0d00_4*)GetNextActionResult_ov000_0215e958(actionRunner->pBattle_10_);
		if (!actorResult) return 0;
		ClearActionResult_ov000_0215fd7c(actorResult);
		actorResult->pNext_20_ = 0;
		actorResult->currHP_e_ = enemy->maxHP_188_;
		actorResult->currMP_10_ = enemy->maxMP_18a_;
		actorResult->maxHP_12_ = enemy->maxHP_188_;
		actorResult->maxMP_14_ = enemy->maxMP_18a_;
		AddActionResultMessage_ov000_0215a88c(actionRunner->pBattle_10_, actorResult, (unsigned short)actionData->firstMessageId_24_0_);
		return actorResult;
	}
	enemy->gameObject_0_.currentStats_->primaryStats.currHP = 0;
	SetLeftBattle_02088f68((struct Struct_02088f68*)enemy->gameObject_0_.currentStats_);
	void* targetResult = GetNextActionResult_ov000_0215e958(actionRunner->pBattle_10_);
	if (!targetResult) return 0;
	SetActionResultFromCombatant_ov000_0215cd44(actionRunner->pBattle_10_, targetResult, enemy, 0, 0, 0, 0);
	return targetResult;
}
