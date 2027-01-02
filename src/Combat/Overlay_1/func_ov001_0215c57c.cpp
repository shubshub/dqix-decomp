#include <globaldefs.h>

extern "C" int GetScriptValueAsInt_ov017_021d60f4(void*);
extern "C" void* GetEventActorState_ov001_0215ab20(int);
extern "C" void* QueueActorAlphaCommand_ov001_0215a4c8(void* actorState, int alpha);

// USA: RunSetActorAlphaScriptCommand_ov001_0215c57c
extern "C" ARM int RunSetActorAlphaScriptCommand_ov001_0215c57c(void* args) {
    int actorIndex = GetScriptValueAsInt_ov017_021d60f4(args);
    void* actorState = GetEventActorState_ov001_0215ab20(actorIndex);
    if (actorState == NULL) return 0;
    int alpha = GetScriptValueAsInt_ov017_021d60f4((char*)args + 8);
    QueueActorAlphaCommand_ov001_0215a4c8(actorState, alpha);
    return 1;
}
