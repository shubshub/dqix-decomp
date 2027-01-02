#include <globaldefs.h>


typedef void (*Type_020d42e0)(void* arg);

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

struct Struct_020d5fd0;
struct Struct_020d5fd0_2;

extern "C" int CheckWirelessState_020d424c(int stateCount, ...);
extern "C" void Memcpy16Bit_020ca3b8(const void* src, void* dst, unsigned long size);
extern "C" int SendWirelessData_020d59bc(Type_020d42e0 callback, void* callbackData, const unsigned short* sendData,
                             unsigned short size, unsigned short consoleMask, unsigned short receiverIndex,
                             unsigned short arg6);
extern "C" void HandleWirelessRecordShareSendResult_020d6318(void* replyRecord);
extern "C" unsigned short GetLocalConsoleIndex_020d46cc();
extern "C" unsigned short GetWirelessConnectedMask_020d46fc();
extern "C" void func_020d6610(Struct_020d5fd0* arg0, int arg1, int arg2);
extern "C" void func_020d66dc(Struct_020d5fd0_2* arg0, int arg1);

// USA: ExchangeWirelessRecordShare_020d5fd0
extern "C" ARM int ExchangeWirelessRecordShare_020d5fd0(WirelessRecordShare_020d5d34* recordShare, const unsigned short* sendData, Struct_020d5d34_2* sharedRecords)
{
    int result;
    unsigned short consoleIndex;
    unsigned short var2;
    unsigned short var3;
    result = CheckWirelessState_020d424c(2, 9, 10);
    if (result != 0)
        return result;
    if (recordShare == NULL)
        return 6;
    if (sendData == NULL)
        return 6;
    if (sharedRecords == NULL)
        return 6;
    consoleIndex = GetLocalConsoleIndex_020d46cc();
    if (consoleIndex == 0)
        var2 = GetWirelessConnectedMask_020d46fc();
    var3 = recordShare->state_81c_;
    if (var3 == 5)
        return 1;
    if (var3 != 1 && var3 != 4)
        return 3;
    result = 5;
    if (consoleIndex == 0)
    {
        int var4 = false;
        int var5 = false;
        if (var3 == 4)
        {
            int sendResult;
            int previousReceiveIndex;
            recordShare->state_81c_ = 1;
            previousReceiveIndex = (recordShare->receiveIndex_808_ + 4 - 1) & 3;
            sendResult = SendWirelessData_020d59bc(HandleWirelessRecordShareSendResult_020d6318, recordShare, (unsigned short*)&recordShare->buffers_0_[previousReceiveIndex],
                                recordShare->packetSize_814_, recordShare->consoleMask_80e_ & var2, recordShare->receiverIndex_816_, 1);
            if (sendResult == 7)
            {
                recordShare->sequenceNumbers_800_[previousReceiveIndex] = 0xffff;
                recordShare->sendIndex_80a_ = (recordShare->sendIndex_80a_ + 1) & 3;
            }
            else if (sendResult != 0 && sendResult != 2)
            {
                recordShare->state_81c_ = 5;
                return 1;
            }
        }
        if (recordShare->readIndex_80c_ != recordShare->sendIndex_80a_)
        {
            recordShare->buffers_0_[recordShare->readIndex_80c_].consoleMask_0_ |= 1;
            Memcpy16Bit_020ca3b8(&recordShare->buffers_0_[recordShare->readIndex_80c_], sharedRecords, sizeof(Struct_020d5d34_2));
            recordShare->readSequenceNumber_81a_ = recordShare->sequenceNumbers_800_[recordShare->readIndex_80c_];
            recordShare->readIndex_80c_ = (recordShare->readIndex_80c_ + 1) & 3;
            var4 = true;
            result = 0;
            if (recordShare->isDoubleBuffered_818_ == false && var2 != 0 && recordShare->buffers_0_[recordShare->receiveIndex_808_].consoleMask_0_ == 1)
                var5 = true;
            else
                var5 = false;
        }
        func_020d66dc((Struct_020d5fd0_2*)recordShare, false);
        if (var4)
        {
            func_020d6610((Struct_020d5fd0*)recordShare, 0, (int)sendData);
            if (recordShare->isDoubleBuffered_818_ == false)
                func_020d66dc((Struct_020d5fd0_2*)recordShare, var5);
        }
    }
    else
    {
        int isSendAllowed = false;
        if (var3 == 4)
        {
            isSendAllowed = true;
            recordShare->state_81c_ = 1;
        }
        else if (recordShare->readIndex_80c_ != recordShare->receiveIndex_808_)
        {
            if (!(recordShare->buffers_0_[recordShare->readIndex_80c_].consoleMask_0_ & 1))
            {
                recordShare->buffers_0_[recordShare->readIndex_80c_].consoleMask_0_ |= 1;
            }
            else
            {
                Memcpy16Bit_020ca3b8(&recordShare->buffers_0_[recordShare->readIndex_80c_], sharedRecords, sizeof(Struct_020d5d34_2));
                recordShare->readSequenceNumber_81a_ = recordShare->sequenceNumbers_800_[recordShare->readIndex_80c_];
                recordShare->readIndex_80c_ = (recordShare->readIndex_80c_ + 1) & 3;
                isSendAllowed = true;
                result = 0;
            }
        }
        if (isSendAllowed)
        {
            unsigned short* const sendBuffer = (unsigned short*)((unsigned char*)&recordShare->buffers_0_[recordShare->sendIndex_80a_] + 32);
            int sendResult;
            Memcpy16Bit_020ca3b8(sendData, sendBuffer, recordShare->recordSize_810_);
            sendResult = SendWirelessData_020d59bc(HandleWirelessRecordShareSendResult_020d6318, recordShare, sendBuffer, recordShare->recordSize_810_, recordShare->consoleMask_80e_, recordShare->receiverIndex_816_, 1);
            recordShare->sendIndex_80a_ = (recordShare->sendIndex_80a_ + 1) & 3;
            if (sendResult != 2 && sendResult != 0)
            {
                recordShare->state_81c_ = 5;
                result = 1;
            }
        }
    }
    return result;
}
