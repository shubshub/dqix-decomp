#include <globaldefs.h>

extern "C" int GetScriptValueAsInt_ov017_021d60f4(void*);
extern "C" int GetEventActorState_ov001_0215ab20(int);
extern "C" void SetScriptRefFloat_ov017_021d6148(void* value, float number);

struct Struct_ov001_0215ff10 { char unknown_0_[0x74]; int positionX_74_, positionY_78_, positionZ_7c_; };

// USA: SetScriptRefToActorPosition_ov001_0215ff10
extern "C" ARM int SetScriptRefToActorPosition_ov001_0215ff10(char* args, int argCount) {
    char* actorIndexArg = args;
    args = args + 8;
    int actorIndex = GetScriptValueAsInt_ov017_021d60f4(actorIndexArg);
    Struct_ov001_0215ff10* actorState = (Struct_ov001_0215ff10*)GetEventActorState_ov001_0215ab20(actorIndex);
    if (actorState == NULL) return 0;
    float positionX = (float)actorState->positionX_74_ / 4096.0f;
    float positionY = (float)actorState->positionY_78_ / 4096.0f;
    float positionZ = (float)actorState->positionZ_7c_ / 4096.0f;
    if (argCount >= 2) {
        SetScriptRefFloat_ov017_021d6148(args, positionX);
        args += 8;
    }
    if (argCount >= 3) {
        SetScriptRefFloat_ov017_021d6148(args, positionY);
        args += 8;
    }
    if (argCount >= 4) {
        SetScriptRefFloat_ov017_021d6148(args, positionZ);
    }
    return 1;
}
