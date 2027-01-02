#include <globaldefs.h>

extern "C" void SetHostDayTimer_020103c8(int gameState, int hostDayTimer);

// USA: HandleDayTimerPacket_ov017_021cdae4
extern "C" ARM void HandleDayTimerPacket_ov017_021cdae4(int senderIndex, void* packet, int gameState) {
    if (senderIndex != 0) {
        return;
    }
    SetHostDayTimer_020103c8(gameState, *(int*)((char*)packet + 4));
}
