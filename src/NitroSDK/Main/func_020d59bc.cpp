#include <globaldefs.h>

extern "C" int CheckWirelessState_020d424c(int stateCount, int arg1, int arg2);
extern "C" int SendWirelessCommand_020d40bc(int command, int paramCount, const void* arg2, unsigned int arg3,
                             unsigned short arg4, unsigned short arg5, unsigned short arg6,
                             int arg7, int arg8);
extern "C" void* GetWirelessDriver_020d41d8(void);
extern "C" void InvalidateDataCacheRange(const void* addr, unsigned int size);
void CleanCacheRange(const void* addr, unsigned int size);

struct Struct_020d59bc {
    char unknown_0_[0x7c];
    const void* unknown_7c_;
    char unknown_80_[6];
    unsigned short unknown_86_;
    char unknown_88_[0xfa];
    unsigned short consoleMask_182_;
    char unknown_184_[4];
    unsigned short unknown_188_;
};

struct Struct_020d59bc_2 {
    char unknown_0_[4];
    struct Struct_020d59bc* pStatus_4_;
};

// USA: SendWirelessData_020d59bc
extern "C" ARM int SendWirelessData_020d59bc(int callback, int callbackData, const void* sendData, unsigned int size,
                                 unsigned short consoleMask, unsigned short receiverIndex, unsigned short arg6) {
    int var0 = 1;
    struct Struct_020d59bc* status = ((struct Struct_020d59bc_2*)GetWirelessDriver_020d41d8())->pStatus_4_;
    int result = CheckWirelessState_020d424c(2, 9, 0xa);
    if (result != 0) {
        return result;
    }
    InvalidateDataCacheRange(&status->unknown_188_, 2);
    if (status->unknown_188_ == 0) {
        InvalidateDataCacheRange(&status->consoleMask_182_, 2);
        var0 = status->consoleMask_182_;
        InvalidateDataCacheRange(&status->unknown_86_, 2);
    }
    if (sendData == 0) {
        return 6;
    }
    if (var0 == 0) {
        return 7;
    }
    InvalidateDataCacheRange(&status->unknown_7c_, 2);
    if (sendData == status->unknown_7c_) {
        return 6;
    }
    if (size > 0x200) {
        return 6;
    }
    if (size == 0) {
        return 6;
    }
    CleanCacheRange(sendData, size);
    result = SendWirelessCommand_020d40bc(0xf, 7, sendData, size, consoleMask, receiverIndex, arg6, callback, callbackData);
    if (result == 0) {
        result = 2;
    }
    return result;
}
