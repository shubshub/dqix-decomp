#include <globaldefs.h>
#include "GameState/GameState.h"

extern "C" int GetScriptValueAsInt_ov017_021d60f4(void*);

// USA: RunSetGameStateTimeOfDayScriptCommand_ov001_02162148
extern "C" ARM int RunSetGameStateTimeOfDayScriptCommand_ov001_02162148(void* args) {
    GameState* gameState = GameState::GetInstance();
    int timeOfDay = GetScriptValueAsInt_ov017_021d60f4(args);
    ((GameState*)((char*)gameState))->SetTimeOfDay((TimeOfDay)(timeOfDay));
    return 1;
}
