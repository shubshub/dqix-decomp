#if defined(jpn)
enum {Enum_ov017_0218d818_859=0x13b, Enum_ov017_0218d818_17238=0x4136, Enum_ov017_0218d818_17239=0x4137, Enum_ov017_0218d818_17240=0x4138, Enum_ov017_0218d818_17242=0x413a};
#else
enum {Enum_ov017_0218d818_859=0x35b, Enum_ov017_0218d818_17238=0x4356, Enum_ov017_0218d818_17239=0x4357, Enum_ov017_0218d818_17240=0x4358, Enum_ov017_0218d818_17242=0x435a};
#endif
#include <globaldefs.h>

extern "C" void* GetWirelessLockTable_020e2ff8(void);
struct WirelessLockTable_0208ab34;
extern "C" int GetWirelessLockStatus_020e34bc(struct WirelessLockTable_0208ab34* lockTable, int lockId);
extern "C" void ReleaseWirelessLock_020e3428(void* lockTable, int lockId);
extern "C" void ClearFieldRecoveryRequest_ov017_0218d7fc(unsigned char* recoveryRequest);
struct WirelessLock_0208ab34_2;
extern "C" void func_020e3468(struct WirelessLock_0208ab34_2* arg0, int arg1);
extern "C" void SetFieldRecoveryRequest_ov017_0218d7b0(unsigned char* gameResources, char* recoveryRequest);

extern "C" void RecoverFieldParty_ov017_0218d2f0(int hasRevival, int hasAilmentCure, int recoveryAmount, int isWholeParty);

// USA: UpdateFieldRecoveryRequest_ov017_0218d818
extern "C" ARM void UpdateFieldRecoveryRequest_ov017_0218d818(unsigned char* gameResources) {
	if (gameResources[0x4000 + Enum_ov017_0218d818_859] != 1) return;
	void* lockTable = GetWirelessLockTable_020e2ff8();
	int lockStatus = GetWirelessLockStatus_020e34bc((struct WirelessLockTable_0208ab34*)lockTable, 1);
	if (lockStatus == 1) {
		RecoverFieldParty_ov017_0218d2f0(gameResources[Enum_ov017_0218d818_17238], gameResources[Enum_ov017_0218d818_17239], *(unsigned short*)(gameResources + Enum_ov017_0218d818_17240), gameResources[Enum_ov017_0218d818_17242]);
		ReleaseWirelessLock_020e3428(lockTable, 1);
		ClearFieldRecoveryRequest_ov017_0218d7fc(gameResources + Enum_ov017_0218d818_17238);
	} else if ((unsigned int)(lockStatus - 3) <= 2) {
		func_020e3468((struct WirelessLock_0208ab34_2*)lockTable, 1);
		unsigned short recoveryRequest[3];
		recoveryRequest[0] = *(unsigned short*)(gameResources + Enum_ov017_0218d818_17238);
		recoveryRequest[1] = *(unsigned short*)(gameResources + Enum_ov017_0218d818_17240);
		recoveryRequest[2] = *(unsigned short*)(gameResources + Enum_ov017_0218d818_17242);
		SetFieldRecoveryRequest_ov017_0218d7b0(gameResources, (char*)recoveryRequest);
	}
}
