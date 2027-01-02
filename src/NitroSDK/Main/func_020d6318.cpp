#include <globaldefs.h>

typedef void (*Type_020d42e0)(void* arg);

struct Struct_020d424c_2
{
    void* unknown_0_;
    void* pStatus_4_;
    unsigned long* unknown_8_;
    unsigned long* unknown_c_;
    unsigned long* pMessageBuffer_10_;
    unsigned short unknown_14_;
    unsigned short unknown_16_;
    Type_020d42e0 commandCallbacks_18_[0x2c];
    Type_020d42e0 notificationCallback_c8_;
    Type_020d42e0 receiveCallbacks_cc_[16];
    void* receiveCallbackData_10c_[16];
    unsigned long connectedMask_14c_;
    unsigned short localConsoleIndex_150_;
};

struct Struct_020d42e0_2
{
    unsigned short unknown_0_;
    unsigned short result_2_;
    unsigned short unknown_4_;
    unsigned short unknown_6_;
    unsigned short unknown_8_;
    unsigned short receiverIndex_a_;
    unsigned short unknown_c_;
    unsigned short unknown_e_;
    unsigned short unknown_10_;
    unsigned short unknown_12_;
    const unsigned short* unknown_14_;
    unsigned short unknown_18_;
    unsigned short sequenceNumber_1a_;
    Type_020d42e0 pCallback_1c_;
    void* pCallbackData_20_;
    unsigned short unknown_24_;
    unsigned short unknown_26_;
};

struct Struct_020d5d34_2
{
    unsigned short consoleMask_0_;
    unsigned short unknown_2_;
    unsigned short unknown_4_[254];
};

struct WirelessRecordShare_020d5d34
{
    Struct_020d5d34_2 buffers_0_[4];
    unsigned short sequenceNumbers_800_[4];
    unsigned short receiveIndex_808_;
    unsigned short sendIndex_80a_;
    unsigned short readIndex_80c_;
    unsigned short consoleMask_80e_;
    unsigned short recordSize_810_;
    unsigned short consoleCount_812_;
    unsigned short packetSize_814_;
    unsigned short receiverIndex_816_;
    unsigned short isDoubleBuffered_818_;
    unsigned short readSequenceNumber_81a_;
    unsigned short state_81c_;
    unsigned short unknown_81e_[1];
};

extern "C" void func_020d63f0(void* arg0);
extern "C" void HandleWirelessRecordShareGuestEvent_020d651c(void* notice);
extern "C" Struct_020d424c_2* GetWirelessDriver_020d41d8();
extern "C" unsigned short GetLocalConsoleIndex_020d46cc();

// USA: HandleWirelessRecordShareSendResult_020d6318
extern "C" ARM void HandleWirelessRecordShareSendResult_020d6318(void* replyRecord)
{
    Struct_020d424c_2* const wirelessDriver = GetWirelessDriver_020d41d8();
    Struct_020d42e0_2* const sendReplyRecord = (Struct_020d42e0_2*)replyRecord;
    const Type_020d42e0 receiveCallback = wirelessDriver->receiveCallbacks_cc_[sendReplyRecord->receiverIndex_a_];
    WirelessRecordShare_020d5d34* const recordShare = (WirelessRecordShare_020d5d34*)wirelessDriver->receiveCallbackData_10c_[sendReplyRecord->receiverIndex_a_];
    unsigned short consoleIndex;
    if (receiveCallback != func_020d63f0 && receiveCallback != HandleWirelessRecordShareGuestEvent_020d651c)
        return;
    if (recordShare == NULL)
        return;
    if (recordShare != sendReplyRecord->pCallbackData_20_)
        return;
    consoleIndex = GetLocalConsoleIndex_020d46cc();
    if (sendReplyRecord->result_2_ == 0)
    {
        if (consoleIndex == 0)
        {
            recordShare->sequenceNumbers_800_[recordShare->sendIndex_80a_] = sendReplyRecord->sequenceNumber_1a_ >> 1;
            recordShare->sendIndex_80a_ = (recordShare->sendIndex_80a_ + 1) & 3;
        }
    }
    else if (sendReplyRecord->result_2_ == 10)
    {
        if (consoleIndex != 0)
            recordShare->sendIndex_80a_ = (recordShare->sendIndex_80a_ + 4 - 1) & 3;
        recordShare->state_81c_ = 4;
    }
    else
    {
        recordShare->state_81c_ = 5;
    }
}
