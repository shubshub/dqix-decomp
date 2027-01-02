#include <globaldefs.h>

extern char gLocalWirelessLink_021015a0;
extern "C" void SetLocalWirelessLinkError_0202c848(int);

// USA: HandleLocalWirelessResetResult_0202d614
extern "C" ARM void HandleLocalWirelessResetResult_0202d614(unsigned short* replyRecord) {
    void (*eventCallback)(unsigned short*);
    if (replyRecord[1] != 0) {
        *(int*)(&gLocalWirelessLink_021015a0 + 0x10) = 9;
        SetLocalWirelessLinkError_0202c848(replyRecord[1]);
        return;
    }
    eventCallback = *(void (**)(unsigned short*))(&gLocalWirelessLink_021015a0 + 0x18);
    if (eventCallback != NULL) eventCallback(replyRecord);
    *(int*)(&gLocalWirelessLink_021015a0 + 0x10) = 1;
}
