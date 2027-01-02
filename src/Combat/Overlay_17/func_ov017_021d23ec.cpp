#include <globaldefs.h>
#include "Resource/GameResources.h"

struct Struct_ov017_021d23ec_2 { unsigned char unknown_0_[4]; unsigned short arrivalEventId_4_; };
struct Struct_ov017_021d23ec { unsigned char unknown_0_[0x24]; unsigned short arrivalEventId_24_; };

// USA: HandleArrivalEventIdPacket_ov017_021d23ec
extern "C" ARM void HandleArrivalEventIdPacket_ov017_021d23ec(int senderIndex, Struct_ov017_021d23ec_2* packet, int gameState, GameResources* gameResources) {
	Struct_ov017_021d23ec* zoneLoadTask = (Struct_ov017_021d23ec*)gameResources->unknown_ptr_array_36fc[4];
	zoneLoadTask->arrivalEventId_24_ = packet->arrivalEventId_4_;
}
