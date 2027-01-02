#include <globaldefs.h>
#include "Combat/Overlay_1/EventArgs.h"

extern "C" float GetScriptValueAsFloat_ov017_021d6110(void*);
extern "C" void* GetScriptValueAsInt_ov017_021d60f4(void*);
extern "C" void* GetEventActorState_ov001_0215ab20(void*);
extern "C" void* QueueActorPathPointCommand_ov001_0215a3f8(void* actorState, Struct_ov001_02158efc positionX);

// USA: RunAddActorPathPointScriptCommand_ov001_0215c468
extern "C" ARM int RunAddActorPathPointScriptCommand_ov001_0215c468(void* args) {
    void* actorState = GetEventActorState_ov001_0215ab20(GetScriptValueAsInt_ov017_021d60f4(args));
    if (actorState == NULL) {
        return 0;
    }
    Struct_ov001_02158efc point;
    point.x_0_ = (int)(4096.0f * GetScriptValueAsFloat_ov017_021d6110((char*)args + 0x8));
    point.y_4_ = (int)(4096.0f * GetScriptValueAsFloat_ov017_021d6110((char*)args + 0x10));
    point.z_8_ = (int)(4096.0f * GetScriptValueAsFloat_ov017_021d6110((char*)args + 0x18));
    QueueActorPathPointCommand_ov001_0215a3f8(actorState, point);
    return 1;
}
