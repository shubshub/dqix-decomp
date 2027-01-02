#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Combat/Overlay_0/GetCombatantByID.h"
#include "std_library_functions.h"

extern "C" int CollectPartyCombatantIndices_ov000_0215e9fc(int battle, unsigned short* indices, int maxCount, int filterFlags);
extern "C" int IsReverseCycleOnFewMembers_ov024_021ede2c(int* targetSelector);
extern "C" int IsAsleep_020882f8(unsigned char* currentStats);

extern unsigned short gInitialPartyCombatantIndices_ov024_021feb04;

// USA: SelectPartyTargetsForSweetBreath_ov024_021f6424
extern "C" ARM int SelectPartyTargetsForSweetBreath_ov024_021f6424(int* targetSelector, int actorIndex, int actionData, int* count, void* targetIndices) {
	unsigned short partyIndices[4];
	unsigned short* destination = partyIndices;
	unsigned short* source = &gInitialPartyCombatantIndices_ov024_021feb04;
	int remaining = 4;
	do {
		unsigned short* slot = destination++;
		*slot = *source++;
	} while (--remaining);

	int partyCount = CollectPartyCombatantIndices_ov000_0215e9fc(*targetSelector, partyIndices, 4, 1);
	if (partyCount <= 0) return 0;
	if (!IsReverseCycleOnFewMembers_ov024_021ede2c(targetSelector)) return 0;

	int var6 = 0;
	for (int i = 0; i < partyCount; i++) {
		GameObject* member = GetCombatantByID(*targetSelector, *(short*)&partyIndices[i]);
		if (member && !IsAsleep_020882f8((unsigned char*)member->currentStats_)) {
			var6 = 1;
			break;
		}
	}
	if (!var6) return 0;

	*count = partyCount;
	memcpy(targetIndices, partyIndices, 8);
	return 1;
}
