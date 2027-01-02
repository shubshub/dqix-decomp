#include <globaldefs.h>

extern "C" int ExchangeWirelessRecordShare_020d5fd0(int, int, int);
extern "C" ARM void SetWirelessError_ov031_022393e4(int errorCode);

typedef void (*Type_ov031_0223a2b0)(int, void*);
struct Struct_ov031_02290d18_26 { Type_ov031_0223a2b0 pLogFunction_0_; unsigned char* pWirelessSession_4_; };
extern struct Struct_ov031_02290d18_26 gWirelessSessionContext_ov031_02290d18;
extern int gDataSharingNoChildDebugLabel_ov031_0224c498;
extern int gDataSharingNoDataSetDebugLabel_ov031_0224c4c8;

// USA: ExchangeWirelessRecords_ov031_0223a2b0
extern "C" ARM int ExchangeWirelessRecords_ov031_0223a2b0(int sendData) {
    unsigned char* sessionBytes = gWirelessSessionContext_ov031_02290d18.pWirelessSession_4_;
    int errorCode = ExchangeWirelessRecordShare_020d5fd0((int)(sessionBytes + 0x13e0), sendData, (int)(sessionBytes + 0x1c00));

    if (errorCode == 7) {
        Type_ov031_0223a2b0 noChildLogFunction = gWirelessSessionContext_ov031_02290d18.pLogFunction_0_;
        if (noChildLogFunction != NULL) {
            noChildLogFunction(0x8000000, &gDataSharingNoChildDebugLabel_ov031_0224c498);
        }
        return 0;
    }
    if (errorCode == 5) {
        Type_ov031_0223a2b0 noDataSetLogFunction = gWirelessSessionContext_ov031_02290d18.pLogFunction_0_;
        if (noDataSetLogFunction != NULL) {
            noDataSetLogFunction(0x8000000, &gDataSharingNoDataSetDebugLabel_ov031_0224c4c8);
        }
        SetWirelessError_ov031_022393e4(errorCode);
        return 0;
    }
    if (errorCode == 0) {
        return 1;
    }
    SetWirelessError_ov031_022393e4(errorCode);
    return 0;
}
