#include <globaldefs.h>

extern "C" int GetScriptValueAsInt_ov017_021d60f4(void* value);
extern "C" void* GetEventActorState_ov001_0215ab20(int actorIndex);
extern "C" int ClearAnimationStopWaitAndCheckCommandsFinished_ov001_0215a094(void* actorState);
extern "C" void SetScriptRefInt_ov017_021d6134(void*, int);

// USA: SetScriptRefToActorCommandsUnfinished_ov001_0215bf58
extern "C" ARM int SetScriptRefToActorCommandsUnfinished_ov001_0215bf58(void* args) {
    void* actorState = GetEventActorState_ov001_0215ab20(GetScriptValueAsInt_ov017_021d60f4(args));
    if (actorState == NULL) return 0;
    int isFinished = ClearAnimationStopWaitAndCheckCommandsFinished_ov001_0215a094(actorState);
    SetScriptRefInt_ov017_021d6134((char*)args + 8, isFinished == 0);
    return 1;
}
