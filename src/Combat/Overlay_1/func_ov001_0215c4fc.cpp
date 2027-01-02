#include <globaldefs.h>

extern "C" int GetScriptValueAsInt_ov017_021d60f4(void*);
extern "C" void* GetEventActorState_ov001_0215ab20(int actorIndex);
extern "C" void* QueueActorPathStartCommand_ov001_0215a42c(void* actorState, int arg1);

// USA: RunStartActorPathScriptCommand_ov001_0215c4fc
extern "C" ARM int RunStartActorPathScriptCommand_ov001_0215c4fc(void* args, int argCount) {
    int actorIndex = GetScriptValueAsInt_ov017_021d60f4(args);
    void* actorState = GetEventActorState_ov001_0215ab20(actorIndex);
    if (actorState == NULL) {
        return 0;
    }
    int var2 = 0;
    if (argCount >= 2) {
        var2 = GetScriptValueAsInt_ov017_021d60f4((char*)args + 0x8);
    }
    QueueActorPathStartCommand_ov001_0215a42c(actorState, var2);
    return 1;
}
