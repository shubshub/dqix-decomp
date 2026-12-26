#include <globaldefs.h>

struct Struct_0203de84 {
    unsigned int unknown_0_[3];
};

struct Struct_020406f8 {
    char unknown_0_[4];
    struct Struct_0203de84 position_4_;
};

struct Struct_020406f8_2 {
    char unknown_0_[0x44];
    struct Struct_0203de84 position_44_;
};

struct NPC_0203de84_2 {
    char unknown_0_[0x14];
    struct Struct_020406f8* pSprite_14_;
    struct Struct_020406f8_2* pModelObject_18_;
    struct Struct_020406f8_2* pGameObject_1c_;
};

// USA: GetNPCPosition_020406f8
extern "C" ARM void GetNPCPosition_020406f8(struct Struct_0203de84* outPosition, struct NPC_0203de84_2* npc) {
    if (npc->pSprite_14_ != NULL) {
        *outPosition = npc->pSprite_14_->position_4_;
        return;
    }
    if (npc->pModelObject_18_ != NULL) {
        *outPosition = npc->pModelObject_18_->position_44_;
        return;
    }
    if (npc->pGameObject_1c_ != NULL) {
        *outPosition = npc->pGameObject_1c_->position_44_;
        return;
    }
    {
        struct Struct_0203de84 origin;
        origin.unknown_0_[0] = 0;
        origin.unknown_0_[1] = 0;
        origin.unknown_0_[2] = 0;
        *outPosition = origin;
    }
}
