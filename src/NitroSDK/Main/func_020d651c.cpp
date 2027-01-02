#include <globaldefs.h>


struct Struct_02114330
{
    unsigned short commandId_0_;
    unsigned short result_2_;
    unsigned short eventType_4_;
    unsigned short receiverIndex_6_;
    void* pReceiveBuffer_8_;
    void* pPacket_c_;
    unsigned short packetSize_10_;
    unsigned short remoteConsoleIndex_12_;
    unsigned char macAddress_14_[6];
    unsigned short sequenceNumber_1a_;
    void* pCallbackData_1c_;
    unsigned short localConsoleIndex_20_;
    unsigned short connectedMask_22_;
    unsigned char unknown_24_[24];
    unsigned short unknown_3c_;
    unsigned short unknown_3e_;
    unsigned short unknown_40_;
    unsigned short unknown_42_;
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

extern "C" void Memcpy16Bit_020ca3b8(const void* src, void* dst, unsigned long size);
extern "C" unsigned short GetLocalConsoleIndex_020d46cc();

// USA: HandleWirelessRecordShareGuestEvent_020d651c
extern "C" ARM void HandleWirelessRecordShareGuestEvent_020d651c(void* notice)
{
    Struct_02114330* const receiveNotice = (Struct_02114330*)notice;
    WirelessRecordShare_020d5d34* const recordShare = (WirelessRecordShare_020d5d34*)receiveNotice->pCallbackData_1c_;
    if (recordShare == NULL)
        return;
    if (receiveNotice->result_2_ == 0)
    {
        switch (receiveNotice->eventType_4_)
        {
        case 21:
        {
            unsigned short packetSize;
            unsigned short var3;
            unsigned short consoleIndex;
            Struct_020d5d34_2* packet;
            packet = (Struct_020d5d34_2*)receiveNotice->pPacket_c_;
            packetSize = receiveNotice->packetSize_10_;
            var3 = packet->consoleMask_0_;
            consoleIndex = GetLocalConsoleIndex_020d46cc();
            if (packetSize != recordShare->packetSize_814_)
            {
                if (packetSize > sizeof(Struct_020d5d34_2))
                    packetSize = sizeof(Struct_020d5d34_2);
            }
            if (packetSize < 4)
                return;
            if (!(var3 & (1 << consoleIndex)))
                return;
            Memcpy16Bit_020ca3b8(packet, &recordShare->buffers_0_[recordShare->receiveIndex_808_], packetSize);
            recordShare->sequenceNumbers_800_[recordShare->receiveIndex_808_] = receiveNotice->sequenceNumber_1a_ >> 1;
            recordShare->receiveIndex_808_ = (recordShare->receiveIndex_808_ + 1) & 3;
            break;
        }
        case 7:
        case 9:
        case 25:
        case 26:
            break;
        }
    }
    else
    {
        recordShare->state_81c_ = 5;
    }
}
