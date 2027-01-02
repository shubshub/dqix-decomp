#include <globaldefs.h>
#include "Resource/FontBankLoader.h"
#include "GameState/GameState.h"
#include "Memory/SafeAllocator.h"
#include "NitroSDK/Memory/AllocatorUnion.h"

#if defined(jpn)
#define func_02012da4 func_02012b6c
#endif

extern "C" void RequestQuestDisplayClose_0208beb4(unsigned char* display);
extern "C" void UpdateQuestDisplay_0208bb78(void* display, int ticks);
extern "C" void func_02012da4(AllocatorUnion* allocator, void* block);
extern AllocatorUnion gMainHeap_02114e20;

struct Struct_ov001_02154e40 {
    char unknown_0_[0xa];
    unsigned short state_a_;
    char unknown_c_[0x13 - 0xc];
    unsigned char isEvsptLv5Event_13_;
    char unknown_14_[0x50 - 0x14];
    unsigned short flags_50_;
#if defined(jpn)
    char unknown_52_[0x11c - 0x52];
#else
    char unknown1_52_[0x120 - 0x52];
#endif
    void* pQuestDisplay_120_;
    char unknown_124_[0x138 - 0x124];
    SafeAllocator* pQuestDisplayAllocator_138_;
};

// USA: UpdateEventFontRequestState_ov001_02154e40
extern "C" ARM int UpdateEventFontRequestState_ov001_02154e40(struct Struct_ov001_02154e40* eventTask) {
    GameState* gameState = GameState::GetInstance();

    if (!(eventTask->flags_50_ & 0x8) && eventTask->pQuestDisplayAllocator_138_ != 0 && eventTask->pQuestDisplay_120_ != 0) {
        RequestQuestDisplayClose_0208beb4((unsigned char*)eventTask->pQuestDisplay_120_);
        unsigned int tickCount = gameState->GetTickCount();
        UpdateQuestDisplay_0208bb78(eventTask->pQuestDisplay_120_, tickCount);

        if (*(short*)((char*)eventTask->pQuestDisplay_120_ + 0xd2) >= 0) {
            return eventTask->state_a_;
        }

        void* block = (void*)eventTask->pQuestDisplayAllocator_138_->GetSignedAllocator();
        if (block) {
            eventTask->pQuestDisplayAllocator_138_->Destroy();
            func_02012da4(&gMainHeap_02114e20, block);
            eventTask->pQuestDisplayAllocator_138_ = 0;
        }
        eventTask->pQuestDisplay_120_ = 0;
    }

    FontLoader_0208cb08* fontLoader = GetFontLoader_02094a00();
    unsigned char isNextPackArchive = 1;
    if (eventTask->isEvsptLv5Event_13_ != 0) {
        isNextPackArchive = 0;
    }
    ClearLoadedFontSets_02094b40(fontLoader);
    CancelFontLoad_02094ab0(fontLoader);
    RequestEventFontLoad_02094b2c(fontLoader, 0x6f, (char*)eventTask + 0x62, 1, isNextPackArchive);
    return 0xd;
}
