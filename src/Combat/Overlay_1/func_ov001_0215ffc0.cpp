#include <globaldefs.h>

extern "C" int GetScriptValueAsInt_ov017_021d60f4(void*);
extern "C" int GetEventActorState_ov001_0215ab20(int);
extern "C" void SetScriptRefFloat_ov017_021d6148(void* value, float number);

struct Struct_ov001_0215ffc0 { char unknown_0_[0x80]; int rotationX_80_, rotationY_84_, rotationZ_88_; };

// USA: SetScriptRefToActorRotation_ov001_0215ffc0
extern "C" ARM int SetScriptRefToActorRotation_ov001_0215ffc0(char* args, int argCount) {
    char* actorIndexArg = args;
    args = args + 8;
    int actorIndex = GetScriptValueAsInt_ov017_021d60f4(actorIndexArg);
    Struct_ov001_0215ffc0* actorState = (Struct_ov001_0215ffc0*)GetEventActorState_ov001_0215ab20(actorIndex);
    if (actorState == NULL) return 0;
    float rotationX = (float)actorState->rotationX_80_ / 4096.0f;
    float rotationY = (float)actorState->rotationY_84_ / 4096.0f;
    float rotationZ = (float)actorState->rotationZ_88_ / 4096.0f;
    if (argCount >= 2) {
        SetScriptRefFloat_ov017_021d6148(args, rotationX);
        args += 8;
    }
    if (argCount >= 3) {
        SetScriptRefFloat_ov017_021d6148(args, rotationY);
        args += 8;
    }
    if (argCount >= 4) {
        SetScriptRefFloat_ov017_021d6148(args, rotationZ);
    }
    return 1;
}
