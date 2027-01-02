#include <globaldefs.h>

extern "C" int GetScriptValueAsInt_ov017_021d60f4(void* value);
extern "C" void* GetEventActorState_ov001_0215ab20(int actorIndex);
extern "C" void* QueueActorAnimationStopWaitCommand_ov001_0215a5d8(void* actorState);

// USA: RunWaitForActorAnimationStopScriptCommand_ov001_0215c3e8
extern "C" ARM int RunWaitForActorAnimationStopScriptCommand_ov001_0215c3e8(void* args) {
    int actorIndex = GetScriptValueAsInt_ov017_021d60f4(args);
    void* actorState = GetEventActorState_ov001_0215ab20(actorIndex);
    if (actorState == NULL) return 0;
    QueueActorAnimationStopWaitCommand_ov001_0215a5d8(actorState);
    return 1;
}
