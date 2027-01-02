#include <globaldefs.h>

#if defined(jpn)
#define func_020ca390 func_020cbe5c
#endif


unsigned int DisableIRQInterrupts();
unsigned int SetIRQInterruptState(int mask);
extern "C" unsigned short GetWirelessConnectedMask_020d46fc(void);
extern "C" void func_020ca390(int, void*, unsigned int);
extern "C" int SendWirelessData_020d59bc(void* callback, void* callbackData, void* sendData, unsigned short size, unsigned short consoleMask, unsigned short receiverIndex, int arg6);
extern "C" int HandleWirelessRecordShareSendResult_020d6318(void*);

struct Struct_020d66dc {
    unsigned short sequenceNumbers_0_[4];
    unsigned short receiveIndex_8_;
    unsigned short sendIndex_a_;
    unsigned char unknown_c_[2];
    unsigned short unknown_e_;
    unsigned char unknown_10_[4];
    unsigned short packetSize_14_;
    unsigned short receiverIndex_16_;
    unsigned short unknown_18_;
    unsigned char unknown_1a_[2];
    unsigned short unknown_1c_;
};

struct Struct_020d66dc_2 {
    unsigned short consoleMask_0_;
    unsigned char unknown_2_[0x1fe];
};

struct Struct_020d5fd0_2 {
    Struct_020d66dc_2 buffers_0_[4];
    Struct_020d66dc unknown_800_;
};

// USA: func_020d66dc
extern "C" ARM void func_020d66dc(Struct_020d5fd0_2* arg0, int arg1) {
    unsigned int var0 = DisableIRQInterrupts();
    if (arg0->buffers_0_[arg0->unknown_800_.receiveIndex_8_].consoleMask_0_ == 0) {
        unsigned short var1 = GetWirelessConnectedMask_020d46fc();
        unsigned short var2 = arg0->unknown_800_.receiveIndex_8_;
        unsigned short var3 = (var2 + 1) & 3;
        int var4 = (arg0->unknown_800_.unknown_18_ == 1) ? ((var3 + 1) & 3) : var3;

        func_020ca390(0, &arg0->buffers_0_[var4], 0x200);

        arg0->buffers_0_[var4].consoleMask_0_ = arg0->unknown_800_.unknown_e_ & (var1 | 1);
        arg0->unknown_800_.receiveIndex_8_ = var3;
        unsigned short var5 = arg0->unknown_800_.unknown_e_;
        arg0->buffers_0_[var2].consoleMask_0_ = var5;
        if (arg1 == 1) {
            arg0->buffers_0_[var2].consoleMask_0_ &= ~1;
        }

        SetIRQInterruptState(var0);

        unsigned short var6 = (unsigned short)(arg0->unknown_800_.unknown_e_ & var1);
        unsigned short var7 = arg0->unknown_800_.receiverIndex_16_;
        unsigned short var8 = arg0->unknown_800_.packetSize_14_;
        int var9 = SendWirelessData_020d59bc((void*)HandleWirelessRecordShareSendResult_020d6318, arg0, &arg0->buffers_0_[var2], var8, var6, var7, 1);

        if (var9 == 7) {
            arg0->unknown_800_.sequenceNumbers_0_[var2] = 0xffff;
            arg0->unknown_800_.sendIndex_a_ = (arg0->unknown_800_.sendIndex_a_ + 1) & 3;
        } else {
            if (var9 == 0 || var9 == 2) {
                return;
            }
            arg0->unknown_800_.unknown_1c_ = 5;
        }
    } else {
        SetIRQInterruptState(var0);
    }
}
