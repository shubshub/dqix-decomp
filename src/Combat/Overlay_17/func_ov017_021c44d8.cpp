#include <globaldefs.h>
#include "GameState/GameState.h"

struct LocalWireless_0202c1a4;
extern "C" signed char GetOwnProtagonistObjectIndex_0202c1a4(struct LocalWireless_0202c1a4* wireless);
extern "C" GameObject* GetPartyMemberBaseByIndex_0200ff1c(GameState* gameState, int index);
struct Struct_02052e2c;
extern "C" short* GetAppearance_02052e2c(struct Struct_02052e2c* gameObject);

struct Struct_ov017_021c44d8 {
    unsigned char unknown_0_[4];
    unsigned char memberIndex_4_;
    unsigned char hairColor_5_;
    unsigned char eyeColor_6_;
    unsigned char skinColor_7_;
    unsigned char gender_8_;
    unsigned char unknown_9_;
    short armModelId_a_;
    short widthScale_c_;
    short heightScale_e_;
    signed char recipientIndex_10_;
};

struct Struct_ov017_021c44d8_2 {
    char unknown_0_[0x14];
    unsigned char gender_14_0_ : 1;
    unsigned char skinColor_14_1_ : 3;
    unsigned char eyeColor_14_4_ : 4;
    unsigned char hairColor_15_0_ : 4;
    unsigned char unknown_15_4_ : 4;
    short armModelId_16_;
    short widthScale_18_;
    short heightScale_1a_;
};

// USA: HandlePartyMemberBodyAppearancePacket_ov017_021c44d8
extern "C" ARM void HandlePartyMemberBodyAppearancePacket_ov017_021c44d8(int senderIndex, struct Struct_ov017_021c44d8* packet, GameState* gameState, int gameResources, struct LocalWireless_0202c1a4* wireless) {
    if (packet->recipientIndex_10_ >= 0) {
        signed char protagonistObjectIndex = GetOwnProtagonistObjectIndex_0202c1a4(wireless);
        if (packet->recipientIndex_10_ != protagonistObjectIndex) return;
    }
    unsigned char memberIndex = packet->memberIndex_4_;
    signed char protagonistObjectIndex = GetOwnProtagonistObjectIndex_0202c1a4(wireless);
    if (memberIndex == protagonistObjectIndex) return;

    GameObject* partyMemberBase = GetPartyMemberBaseByIndex_0200ff1c(gameState, memberIndex);
    if (!partyMemberBase) return;

    struct Struct_ov017_021c44d8_2* appearance = (struct Struct_ov017_021c44d8_2*)GetAppearance_02052e2c((struct Struct_02052e2c*)partyMemberBase);
    if (!appearance) return;

    appearance->hairColor_15_0_ = packet->hairColor_5_;
    appearance->eyeColor_14_4_ = packet->eyeColor_6_;
    appearance->skinColor_14_1_ = packet->skinColor_7_;
    appearance->gender_14_0_ = packet->gender_8_;
    appearance->armModelId_16_ = packet->armModelId_a_;
    appearance->widthScale_18_ = packet->widthScale_c_;
    appearance->heightScale_1a_ = packet->heightScale_e_;
}
