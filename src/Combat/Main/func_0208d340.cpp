#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Resource/Brightness.h"

extern "C" int GetResources_0200fb8c(int* gameState);
int IsSubBrightnessTransitionActive(GameResources*);

struct BGControlSave_02074bf4;
extern "C" void RestoreSubBGControl_02074bf4(struct BGControlSave_02074bf4*);

struct QuestDisplay_0208ba54;
extern "C" void ReleaseQuestDisplay_0208ba54(struct QuestDisplay_0208ba54*);

struct GameResources;
void SetSubBrightness(GameResources*, int, int);
extern "C" void RestartMapDisplay_020dc2d0(int);

struct Struct_0208d340 {
    char unknown_0_[0xb8];
    int unknown_b8_;
    char unknown_bc_[0xd5 - 0xbc];
    unsigned char subStep_d5_;
    char unknown_d6_[0xda - 0xd6];
    unsigned short displayFlags_da_;
};

// USA: UpdateQuestDisplayClosing_0208d340
extern "C" ARM void UpdateQuestDisplayClosing_0208d340(struct Struct_0208d340* display) {
    int gameResources = GetResources_0200fb8c((int*)GameState::GetInstance());

    if (display->subStep_d5_ == 0) {
        if (!(display->displayFlags_da_ & 0x10)) {
            SetSubBrightness((GameResources*)gameResources, -16, 8);
        }
        display->subStep_d5_ = display->subStep_d5_ + 1;
        return;
    }
    if (display->subStep_d5_ == 1) {
        if (IsSubBrightnessTransitionActive((GameResources*)gameResources) == 0) {
            display->subStep_d5_ = display->subStep_d5_ + 1;
        }
        return;
    }
    if (display->subStep_d5_ == 2) {
        display->displayFlags_da_ = display->displayFlags_da_ & ~4;
        RestoreSubBGControl_02074bf4((struct BGControlSave_02074bf4*)((char*)display + 0x2c));
        RestartMapDisplay_020dc2d0(0);
        display->subStep_d5_ = display->subStep_d5_ + 1;
        return;
    }
    if (display->subStep_d5_ != 3) return;

    int* subDisplayControl = (int*)0x4001000;
    *subDisplayControl = (*subDisplayControl & ~0x1f00) | (display->unknown_b8_ << 8);
    *(short*)((char*)subDisplayControl + 0x50) = 0;
    display->subStep_d5_ = display->subStep_d5_ + 1;
    ReleaseQuestDisplay_0208ba54((struct QuestDisplay_0208ba54*)display);
    ClearFlags00((GameResources*)(GetResources_0200fb8c((int*)GameState::GetInstance())), 0x6000);
}
