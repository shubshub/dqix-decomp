#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Combat/CombatantRecovery.h"

#if defined(jpn)
#define func_02053c6c func_02054fe4
#endif

struct LocalWireless_0202c1a4;
struct Struct_ov017_021c9f18 {
    unsigned char unknown_0_;
    unsigned char unknown_1_[3];
    unsigned char memberIndex_4_0_ : 3;
    unsigned char updateDeathState_4_3_ : 1;
    unsigned char recalculateStats_4_4_ : 1;
    unsigned char redrawPanels_4_5_ : 1;
    unsigned char unknown_4_6_ : 2;
    unsigned char keptTension_5_;
    unsigned short currHP_6_;
    unsigned short maxHP_8_;
    unsigned short currMP_a_;
    unsigned short maxMP_c_;
    unsigned short unknown_e_;
    unsigned int statusFlags_10_;
};
struct Struct_ov017_021c9f18_2 {
    unsigned char unknown_0_[2];
    unsigned char isQueued_2_;
};
extern "C" void* func_02053c6c(unsigned char*);
extern "C" void CalculatePartyMemberStats_02083e28(void*, int);
extern "C" unsigned short GetBattleManagerState_ov017_021b8480(void*);
extern "C" void DeferPartyMemberDeathState_02054224(void*);
extern "C" void DeferPartyMemberAliveState_02054234(void*);
extern "C" void RequestPartyMemberPanelRedraw_ov017_0218b5f8(int);
extern "C" void SetPanelShownOnStatsChange_02026f08(unsigned char*, int, int);
extern "C" void MarkPartyMemberStatsChanged_02026f20(int, int);
extern "C" int GetLeaderObjectIndex_020546a8(void*);
extern "C" int GetOwnPartyLeaderObjectIndex_020100b0(GameState*);
extern "C" signed char GetOwnProtagonistObjectIndex_0202c1a4(LocalWireless_0202c1a4*);
extern "C" void LinkPartyFollowers_ov017_021907dc(int, int, int, int, int);
extern "C" void RebuildFieldPartyOrder_ov017_02191108(void*, int, int, int, int);

// USA: HandlePartyMemberStatusPacket_ov017_021c9f18
extern "C" ARM void HandlePartyMemberStatusPacket_ov017_021c9f18(void* senderIndex, const Struct_ov017_021c9f18* packet, GameState* gameState, GameResources* gameResources, LocalWireless_0202c1a4* wireless) {
    int leaderIndex;
    Struct_020236dc_2* partyMember;
    int var2;
    int isDeathStateImmediate;
    int memberIndex = packet->memberIndex_4_0_;
    int var5 = memberIndex >= 0 && memberIndex <= 3;
    if (var5 == 0) return;
    partyMember = static_cast<Struct_020236dc_2*>(gameState->GetPartyMemberByIndex(memberIndex));
    if (partyMember == NULL) return;
    void* memberData = func_02053c6c((unsigned char*)partyMember);
    if (memberData == NULL) return;
    var2 = 0;
    int var7 = partyMember->unknown_ac_.unknown_84_->unknown_0_ & 1;
    if ((var7 != 0 && (packet->statusFlags_10_ & 1) == 0) || (var7 == 0 && (packet->statusFlags_10_ & 1) != 0)) var2 = 1;
    unsigned short previousHP = partyMember->unknown_ac_.unknown_84_->unknown_4_;
    unsigned short previousMP = partyMember->unknown_ac_.unknown_84_->unknown_6_;
    partyMember->unknown_ac_.unknown_84_->unknown_4_ = packet->currHP_6_;
    partyMember->unknown_ac_.unknown_84_->unknown_6_ = packet->currMP_a_;
    partyMember->baseStats_->primaryStats.maxHP = packet->maxHP_8_;
    partyMember->baseStats_->primaryStats.maxMP = packet->maxMP_c_;
    partyMember->unknown_ac_.unknown_84_->unknown_0_ = packet->statusFlags_10_ & 0xffff;
    partyMember->unknown_ac_.unknown_84_->unknown_8_ = packet->keptTension_5_;
    if (packet->recalculateStats_4_4_ != 0) CalculatePartyMemberStats_02083e28(memberData, 0);
    Struct_ov017_021c9f18_2* battleManager = static_cast<Struct_ov017_021c9f18_2*>(gameResources->unknown_ptr_3718);
    isDeathStateImmediate = 1;
    if (battleManager->isQueued_2_ != 0 && GetBattleManagerState_ov017_021b8480(battleManager) == 0) isDeathStateImmediate = 0;
    if (packet->updateDeathState_4_3_ != 0) {
        if (isDeathStateImmediate != 0) {
            if (packet->currHP_6_ == 0) partyMember->memberFlags_18c_ |= 1;
            else partyMember->memberFlags_18c_ &= ~1;
        } else {
            if (packet->currHP_6_ == 0) DeferPartyMemberDeathState_02054224(partyMember);
            else DeferPartyMemberAliveState_02054234(partyMember);
        }
    }
    if (packet->redrawPanels_4_5_ != 0) RequestPartyMemberPanelRedraw_ov017_0218b5f8(-1);
    Struct_02020554* subScreenDisplay = gameResources->unknown_ptr_36d0;
    if (subScreenDisplay != NULL) {
        SetPanelShownOnStatsChange_02026f08((unsigned char*)subScreenDisplay, (unsigned char)memberIndex, packet->redrawPanels_4_5_);
        if (packet->redrawPanels_4_5_ != 0 && (previousHP != packet->currHP_6_ || previousMP != packet->currMP_a_)) MarkPartyMemberStatsChanged_02026f20((int)subScreenDisplay, memberIndex & 0xff);
    }
    if (var2 == 0) return;
    leaderIndex = memberIndex;
    if ((partyMember->obj3D_.unknown_0_ & 0x1000) != 0) leaderIndex = GetLeaderObjectIndex_020546a8(partyMember);
    GetOwnPartyLeaderObjectIndex_020100b0(gameState);
    if (leaderIndex != GetOwnProtagonistObjectIndex_0202c1a4(wireless)) LinkPartyFollowers_ov017_021907dc((int)gameResources, leaderIndex, 1, 1, 1);
    else RebuildFieldPartyOrder_ov017_02191108(gameResources, 1, 1, 1, 1);
}
