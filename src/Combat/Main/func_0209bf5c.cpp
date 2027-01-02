#include <globaldefs.h>
#if defined(jpn)
#include "Resource/Script.h"

struct Struct_0209bf5c_2 {
    unsigned int unknown_0_0_ : 5;
    unsigned int requiredPoints_0_5_ : 7;
    unsigned int unknown_1_4_ : 5;
    unsigned int prerequisiteRequiredPoints_2_1_ : 7;
    unsigned int bonus_3_0_ : 8;
};
struct Struct_0209bf5c {
    unsigned short unknown_0_0_ : 12;
    unsigned short unknown_1_4_ : 4;
    unsigned short actionId_2_;
    struct Struct_0209bf5c_2 unknown_4_;
    unsigned short fieldActionId_8_;
    unsigned short listOrder_a_;
};

struct Struct_0209a55c;
extern "C" void AppendSkillBonusTableEntry_0209a55c(struct Struct_0209a55c* table, struct Struct_0209bf5c* entry);

extern struct Struct_0209a55c* gLoadingSkillTable_02109ba4;

static inline Script::Parameter* inline_0209bf5c_2(char* arg0, int arg1) { return (Script::Parameter*)(arg0 + arg1); }
static inline int inline_0209bf5c(char* arg0, int arg1) { Script::Parameter* var0 = inline_0209bf5c_2(arg0, arg1); int var1 = var0->ToInt(); return var1; }

// JPN: func_0209bf5c
extern "C" ARM int func_0209bf5c(char* arg0) {
    struct Struct_0209bf5c var0;

    var0.unknown_0_0_ = inline_0209bf5c(arg0, 0);
    var0.unknown_4_.unknown_0_0_ = inline_0209bf5c(arg0, 8);
    var0.unknown_4_.requiredPoints_0_5_ = inline_0209bf5c(arg0, 0x10);
    var0.unknown_4_.unknown_1_4_ = inline_0209bf5c(arg0, 0x18);
    var0.unknown_4_.prerequisiteRequiredPoints_2_1_ = inline_0209bf5c(arg0, 0x20);
    var0.actionId_2_ = inline_0209bf5c(arg0, 0x28);
    var0.unknown_1_4_ = inline_0209bf5c(arg0, 0x30);
    var0.unknown_4_.bonus_3_0_ = inline_0209bf5c(arg0, 0x38);
    var0.fieldActionId_8_ = inline_0209bf5c(arg0, 0x40);
    var0.listOrder_a_ = inline_0209bf5c(arg0, 0x48);

    if (var0.unknown_4_.bonus_3_0_ != 0) {
        AppendSkillBonusTableEntry_0209a55c(gLoadingSkillTable_02109ba4, &var0);
    }
    return 1;
}
#endif
