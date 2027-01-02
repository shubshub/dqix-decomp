#include <globaldefs.h>

extern "C" int ExchangeWirelessRecordShare_020d5fd0(int, int, int);
extern "C" void SetLocalWirelessLinkError_0202c848(int errorCode);
extern int gWirelessRecordShare_02102be0;
extern int gSharedWirelessRecords_02101980;

// USA: ExchangeWirelessRecords_0202dcd4
extern "C" ARM int ExchangeWirelessRecords_0202dcd4(int sendData) {
    int errorCode = ExchangeWirelessRecordShare_020d5fd0((int)&gWirelessRecordShare_02102be0, sendData, (int)&gSharedWirelessRecords_02101980);
    if (errorCode == 7) return 1;
    if (errorCode == 5) {
        SetLocalWirelessLinkError_0202c848(errorCode);
        return 0;
    }
    if (errorCode == 0) return 1;
    SetLocalWirelessLinkError_0202c848(errorCode);
    return 0;
}
