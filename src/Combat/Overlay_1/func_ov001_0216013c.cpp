#include <globaldefs.h>
#include "World/Object3D.h"

extern "C" int GetScriptValueAsInt_ov017_021d60f4(int value);

struct Struct_0203cec4;
extern "C" void SetNPCSpriteWalkAnimationEnabled_0203cec4(struct Struct_0203cec4* sprite, int isEnabled);
struct NPCSprite_0203fc5c;
extern "C" int SetNPCSpriteAnimationSpeed_0203fc5c(struct NPCSprite_0203fc5c* sprite, float speed);

struct Struct_ov001_0216013c {
    int objectType_0_;
    char unknown_4_[0x8];
    void* pObject_c_;
};
struct Struct_ov001_02165880_40 {
    void* unknown_0_;
    struct Struct_ov001_0216013c* pEventObjectSlots_4_;
};
extern struct Struct_ov001_02165880_40 data_ov001_02165880;
extern int gStandAnimationName_ov001_02165769;

struct Struct_ov001_0216013c_2 {
    char unknown_0_[0x14];
    void* pSprite_14_;
};

// USA: RunStopActorMoveAnimationScriptCommand_ov001_0216013c
extern "C" ARM int RunStopActorMoveAnimationScriptCommand_ov001_0216013c(int args) {
    args = GetScriptValueAsInt_ov017_021d60f4(args);
    int objectType = data_ov001_02165880.pEventObjectSlots_4_[args].objectType_0_;

    if (objectType == 2 || objectType == 6) {
        void* npc = 0;
        if (data_ov001_02165880.pEventObjectSlots_4_ != 0) {
            npc = data_ov001_02165880.pEventObjectSlots_4_[args].pObject_c_;
        }
        if (npc == 0) {
            return 0;
        }
        if (((struct Struct_ov001_0216013c_2*)npc)->pSprite_14_ != 0) {
            SetNPCSpriteWalkAnimationEnabled_0203cec4((struct Struct_0203cec4*)((struct Struct_ov001_0216013c_2*)npc)->pSprite_14_, 0);
        }
        if (((struct Struct_ov001_0216013c_2*)npc)->pSprite_14_ != 0) {
            SetNPCSpriteAnimationSpeed_0203fc5c((struct NPCSprite_0203fc5c*)((struct Struct_ov001_0216013c_2*)npc)->pSprite_14_, 1.0f);
        }
    } else if (objectType == 1 || objectType == 0 || (unsigned int)(objectType - 4) <= 1) {
        void* object = 0;
        if (data_ov001_02165880.pEventObjectSlots_4_ != 0) {
            object = data_ov001_02165880.pEventObjectSlots_4_[args].pObject_c_;
        }
        if (object == 0) {
            return 0;
        }
        ((Object3D*)object)->MaybeSetRegularAnimation((char const*)&gStandAnimationName_ov001_02165769, 0);
    }

    return 1;
}
