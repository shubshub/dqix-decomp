#include <globaldefs.h>

extern "C" int GetScriptValueAsInt_ov017_021d60f4(void*);
extern "C" float GetScriptValueAsFloat_ov017_021d6110(void*);
extern "C" void* GetEventActorState_ov001_0215ab20(int actorIndex);
extern "C" void QueueActorRadiusChangeCommand_ov001_0215a674(void* actorState, int radius, int duration);

// USA: RunChangeActorRadiusScriptCommand_ov001_0215c8a4
extern "C" ARM int RunChangeActorRadiusScriptCommand_ov001_0215c8a4(void* args) {
    int actorIndex = GetScriptValueAsInt_ov017_021d60f4(args);
    void* actorState = GetEventActorState_ov001_0215ab20(actorIndex);
    if (actorState == NULL) {
        return 0;
    }
    int radius = (int)(4096.0f * GetScriptValueAsFloat_ov017_021d6110((char*)args + 0x8));
    int duration = GetScriptValueAsInt_ov017_021d60f4((char*)args + 0x10);
    QueueActorRadiusChangeCommand_ov001_0215a674(actorState, radius, duration);
    return 1;
}
