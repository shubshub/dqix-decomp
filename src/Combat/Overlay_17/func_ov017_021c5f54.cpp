#include <globaldefs.h>
#include "GameState/GameState.h"

struct LocalWireless_0202c1a4 {
    char unknown_0_[0x1038];
    signed char protagonistObjectIndexByConsole_1038_[16];
};
extern "C" signed char GetOwnProtagonistObjectIndex_0202c1a4(LocalWireless_0202c1a4* wireless);

extern "C" void* GetBattleJoinTable_0207d78c(void);

struct BattleJoinRecord_0207d7f4 { unsigned short unknown_0_; unsigned short battleZoneId_2_; unsigned int unknown_4_; unsigned int unknown_8_; };
extern "C" BattleJoinRecord_0207d7f4* FindBattleJoinRecord_0207d9bc(BattleJoinRecord_0207d7f4* battleJoinTable, unsigned short battleId);
extern "C" int IsBattleJoinRecordComplete_0207d978(BattleJoinRecord_0207d7f4* battleJoinTable, unsigned short battleId);
extern "C" int HasMemberJoinedBattle_0207da30(unsigned char* battleJoinTable, int battleId, int memberIndex);

extern "C" GameObject* FindFieldMonsterById_ov017_021a278c(void* gameResources, int fieldMonsterId);

extern "C" void RefuseBattleRequest_ov017_021c5e28(int protagonistObjectIndex, int battleId);

extern "C" void SetBattleJoinDecision_0207d7f4(BattleJoinRecord_0207d7f4* battleJoinTable, unsigned short battleId, int memberIndex, unsigned char isJoining, int ownerObjectIndex, unsigned short battleZoneId, int surpriseSide);
extern "C" void StartJoinedBattle_0207dcf0(int battleId);

struct Struct_ov017_021c5f54 {
    char unknown_0_[4];
    unsigned short battleId_4_;
    unsigned short battleZoneId_6_;
    unsigned char unknown_8_;
    unsigned char unknown_9_;
    unsigned char unknown_a_;
};

// USA: HandleBattleRequestReplyPacket_ov017_021c5f54
extern "C" ARM void HandleBattleRequestReplyPacket_ov017_021c5f54(int senderIndex, Struct_ov017_021c5f54* packet, int gameState, void* gameResources, LocalWireless_0202c1a4* wireless) {
    BattleJoinRecord_0207d7f4* battleJoinTable;
    if (GetOwnProtagonistObjectIndex_0202c1a4(wireless) != 0)
        return;
    battleJoinTable = (BattleJoinRecord_0207d7f4*)GetBattleJoinTable_0207d78c();
    if (packet->unknown_9_ == 0 && packet->unknown_a_ == 0
        && FindFieldMonsterById_ov017_021a278c(gameResources, packet->battleId_4_) == NULL
        && FindBattleJoinRecord_0207d9bc(battleJoinTable, packet->battleId_4_) == NULL) {
        ((void(*)(int, unsigned short))RefuseBattleRequest_ov017_021c5e28)(senderIndex, packet->battleId_4_);
        return;
    }
    if (IsBattleJoinRecordComplete_0207d978(battleJoinTable, packet->battleId_4_))
        return;
    if (HasMemberJoinedBattle_0207da30((unsigned char*)battleJoinTable, packet->battleId_4_, senderIndex))
        return;
    SetBattleJoinDecision_0207d7f4(battleJoinTable, packet->battleId_4_, senderIndex, packet->unknown_8_, -1, packet->battleZoneId_6_, 0);
    StartJoinedBattle_0207dcf0(packet->battleId_4_);
}
