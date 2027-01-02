#include <globaldefs.h>
#include "std_library_functions.h"

extern "C" void ClearFieldRecoveryRequest_ov017_0218d7fc(unsigned char* recoveryRequest);
extern "C" void* GetWirelessLockTable_020e2ff8(void);
extern "C" void QueueWirelessLockRequest_020e3368(unsigned char* lockTable, unsigned char lockId);

#if defined(jpn)
static const int kName=0x4136, kFlag=0x413b;
#else
static const int kName=0x4356, kFlag=0x435b;
#endif

// USA: SetFieldRecoveryRequest_ov017_0218d7b0
extern "C" ARM void SetFieldRecoveryRequest_ov017_0218d7b0(unsigned char* gameResources, char* recoveryRequest) {
	if (!recoveryRequest) return;
	ClearFieldRecoveryRequest_ov017_0218d7fc(gameResources + kName);
	memcpy(gameResources + kName, recoveryRequest, 6);
	gameResources[kFlag] = 1;
	QueueWirelessLockRequest_020e3368((unsigned char*)GetWirelessLockTable_020e2ff8(), 1);
}
