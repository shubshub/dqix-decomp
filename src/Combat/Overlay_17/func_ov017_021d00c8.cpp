#include <globaldefs.h>
#include "GameState/GameState.h"

#if defined(jpn)
#define func_02053c6c func_02054fe4
#endif

extern "C" void* GetParty_02010828(GameState* gameState);
extern "C" GameObject* GetPartyMemberBaseByIndex_0200ff1c(GameState* gameState, int index);
extern "C" int func_02053c6c(unsigned char* gameObject);

struct Struct_ov017_021d00c8 {
    int memberIndex_0_;
    unsigned char startSlot_4_;
    unsigned char count_5_;
    short itemIds_6_[6];
};

// USA: HandlePartyMemberHeldItemsPacket_ov017_021d00c8
extern "C" ARM void HandlePartyMemberHeldItemsPacket_ov017_021d00c8(int senderIndex, char* packet, GameState* gameState) {
    struct Struct_ov017_021d00c8* body = (struct Struct_ov017_021d00c8*)(packet + 4);
    int memberIndex = body->memberIndex_0_;
    unsigned char* party = (unsigned char*)GetParty_02010828(gameState);
    int i;
    for (i = 0; i < party[0xf7c]; i++) {
        unsigned char* partyEntry = party + i;
        if (memberIndex == partyEntry[0xf78]) return;
    }

    GameObject* partyMemberBase = GetPartyMemberBaseByIndex_0200ff1c(gameState, memberIndex);
    if (!partyMemberBase) return;
    int memberData = func_02053c6c((unsigned char*)partyMemberBase);
    if (!memberData) return;

    char* heldItems = (char*)memberData + 0x454;
    unsigned char startSlot = body->startSlot_4_;
    unsigned char count = body->count_5_;
    for (int i = 0; i < count; i++) {
        *(short*)(heldItems + (startSlot + i) * 2) = body->itemIds_6_[i];
    }
}
