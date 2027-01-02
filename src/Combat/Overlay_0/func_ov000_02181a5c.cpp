#include <globaldefs.h>

extern "C" void CollectActionSideCombatantIndices_ov000_0218177c(void* battle, int action, int isFromActor, int isSameSide, int outIndices);

// USA: CollectActorSideCombatantIndices_ov000_02181a5c
extern "C" ARM void CollectActorSideCombatantIndices_ov000_02181a5c(void* battle, int action, int outIndices) {
    CollectActionSideCombatantIndices_ov000_0218177c(battle, action, 1, 1, outIndices);
}
