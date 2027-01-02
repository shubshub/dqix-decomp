#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Combat/Overlay_0/GetCombatantByID.h"
#include "std_library_functions.h"

extern "C" int CollectPartyCombatantIndices_ov000_0215e9fc(int battle, unsigned short* indices, int maxCount, int filterFlags);
extern "C" int IsReverseCycleOnFewMembers_ov024_021ede2c(int* targetSelector);
struct Struct_ov024_021da670_7;
extern "C" int IsParalysed_ov024_021da9b0(struct Struct_ov024_021da670_7* combatant);

extern unsigned short gInitialPartyCombatantIndices_ov024_021febb4;

// USA: SelectPartyTargetsForBurningBreath_ov024_021f4c8c
extern "C" ARM int SelectPartyTargetsForBurningBreath_ov024_021f4c8c(int* targetSelector, int actorIndex, int actionData, int* count, void* targetIndices) {
	unsigned short partyIndices[4];
	unsigned short* destination = partyIndices;
	unsigned short* source = &gInitialPartyCombatantIndices_ov024_021febb4;
	int remaining = 4;
	do {
		unsigned short* slot = destination++;
		*slot = *source++;
	} while (--remaining);

	int partyCount = CollectPartyCombatantIndices_ov000_0215e9fc(*targetSelector, partyIndices, 4, 1);
	if (partyCount <= 0) return 0;
	if (!IsReverseCycleOnFewMembers_ov024_021ede2c(targetSelector)) return 0;

	*count = 0;
	for (int i = 0; i < partyCount; i++) {
		GameObject* member = GetCombatantByID(*targetSelector, *(short*)&partyIndices[i]);
		if (member && !IsParalysed_ov024_021da9b0((struct Struct_ov024_021da670_7*)member)) {
			*count = *count + 1;
		}
	}
	if (*count <= 0) return 0;

	*count = partyCount;
	memcpy(targetIndices, partyIndices, 8);
	return 1;
}
