#include <globaldefs.h>
#include "Graphics/LightingManager.h"
#include "GameState/GameState.h"

#if defined(jpn)
#define func_0206dfb0 func_0206f104
#endif

#if defined(jpn)
#define func_0205ec34 func_0205ff20
#endif


extern "C" void* GetZoneEntry_0200fd0c(GameState* gameState);
struct LocalWireless_0202c1a4;
extern "C" signed char GetOwnProtagonistObjectIndex_0202c1a4(struct LocalWireless_0202c1a4* wireless);
extern "C" void* func_0205ec34(void);
extern "C" int func_0206dfb0(int flagManager, unsigned char* flags, int flagIndex);
extern "C" int IsLocalWirelessGuest_0202c540(void* wireless);
extern "C" void SetHostDayTimer_020103c8(int gameState, int hostDayTimer);
struct Struct_ov017_0218d0ec_4;

struct Struct_ov017_021c51c0 {
	unsigned char unknown_0_[4];
	unsigned char recipientIndex_4_;
	unsigned char arrivalSyncType_5_;
	unsigned short eventOrBattleId_6_;
	unsigned short doneFlagOffsetOrBattleZoneId_8_;
	int dayTimer_c_;
	unsigned short brokenPotOrBarrelMask_10_;
	unsigned short openDoorMask_12_;
};

// USA: HandleZoneEntryReplyPacket_ov017_021c51c0
extern "C" ARM void HandleZoneEntryReplyPacket_ov017_021c51c0(int senderIndex, Struct_ov017_021c51c0* packet, GameState* gameState, unsigned char* gameResources, struct LocalWireless_0202c1a4* wireless) {
#if defined(jpn)
 enum {Enum_ov017_021c51c0_1804=0x4fc};
#else
 enum {Enum_ov017_021c51c0_1804=0x70c};
#endif
	unsigned char* resourcesBase = gameResources + 0x3000;
	void* zoneLoadTask = *(void**)(resourcesBase + Enum_ov017_021c51c0_1804);
	void* zoneEntry = GetZoneEntry_0200fd0c(gameState);
	signed char protagonistObjectIndex = GetOwnProtagonistObjectIndex_0202c1a4(wireless);
	if (packet->recipientIndex_4_ != protagonistObjectIndex) return;

	*(unsigned char*)((char*)zoneLoadTask + 0xb) = 1;

	if (packet->arrivalSyncType_5_ == 1) {
		void* flagManager = func_0205ec34();
		if (func_0206dfb0((int)flagManager, (unsigned char*)flagManager + 0x8c, packet->doneFlagOffsetOrBattleZoneId_8_ + 0x38e) == 0) {
			*(int*)((char*)zoneEntry + 0x24) = packet->eventOrBattleId_6_;
		}
	} else if (packet->arrivalSyncType_5_ == 2) {
		*(int*)((char*)zoneEntry + 0x28) = packet->eventOrBattleId_6_;
		*(int*)((char*)zoneEntry + 0x2c) = packet->doneFlagOffsetOrBattleZoneId_8_;
	}

	if (IsLocalWirelessGuest_0202c540(wireless) != 0 && senderIndex == 0) {
		SetHostDayTimer_020103c8((int)gameState, packet->dayTimer_c_);
		LightingManager::GetInstance();
	}

	*(unsigned short*)((char*)zoneLoadTask + 0xe) = packet->brokenPotOrBarrelMask_10_;
	*(unsigned short*)((char*)zoneLoadTask + 0x10) = packet->openDoorMask_12_;
}
