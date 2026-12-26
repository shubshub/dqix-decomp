#include <globaldefs.h>

struct Struct_0205e18c_2 {
    char unknown_0_[0x18];
    struct Struct_0205e18c_2* pNext_18_;
};
struct Struct_0205e18c {
    struct Struct_0205e18c_2* pHead_0_;
    struct Struct_0205e18c_2* pTail_4_;
    int nodeCount_8_;
};

extern "C" void SaveAndDisableVCounterInterrupt_020d8654(void);
extern "C" void RestoreVCounterInterrupt_020d8694(void);

// USA: AppendPacketNode_0205e18c
extern "C" ARM void AppendPacketNode_0205e18c(struct Struct_0205e18c* list, struct Struct_0205e18c_2* node) {
    SaveAndDisableVCounterInterrupt_020d8654();
    if (list->pHead_0_ != NULL) {
        list->pTail_4_->pNext_18_ = node;
        list->pTail_4_ = node;
    } else {
        list->pHead_0_ = node;
        list->pTail_4_ = node;
        list->pHead_0_->pNext_18_ = NULL;
    }
    list->nodeCount_8_++;
    list->pTail_4_->pNext_18_ = NULL;
    RestoreVCounterInterrupt_020d8694();
}
