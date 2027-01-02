#include <globaldefs.h>

extern "C" int GetScriptValueAsInt_ov017_021d60f4(void* value);
extern "C" void* GetEventActorState_ov001_0215ab20(int actorIndex);
extern "C" void* QueueClearActorPathCommand_ov001_0215a3c0(void* actorState);

// USA: RunClearActorPathScriptCommand_ov001_0215c40c
extern "C" ARM int RunClearActorPathScriptCommand_ov001_0215c40c(void* args) {
    int actorIndex = GetScriptValueAsInt_ov017_021d60f4(args);
    void* actorState = GetEventActorState_ov001_0215ab20(actorIndex);
    if (actorState == NULL) return 0;
    QueueClearActorPathCommand_ov001_0215a3c0(actorState);
    return 1;
}
