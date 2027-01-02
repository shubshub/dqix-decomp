#include <globaldefs.h>
#include "GameState/GameState.h"

extern "C" void SetScriptRefInt_ov017_021d6134(void*, int);
extern "C" unsigned char GetOwnPartyLeaderObjectIndex_020100b0(GameState* gameState);

// USA: SetScriptRefToOwnPartyLeaderObjectIndex_ov001_02161d08
extern "C" ARM int SetScriptRefToOwnPartyLeaderObjectIndex_ov001_02161d08(void* scriptRef) {
    GameState* gameState = GameState::GetInstance();
    int ownPartyLeaderObjectIndex = GetOwnPartyLeaderObjectIndex_020100b0(gameState);
    SetScriptRefInt_ov017_021d6134(scriptRef, ownPartyLeaderObjectIndex);
    return 1;
}
