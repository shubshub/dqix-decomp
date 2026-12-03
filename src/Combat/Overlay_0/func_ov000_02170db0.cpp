#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Resource/StringList.h"

#if defined(jpn)
#define func_02053c6c func_02054fe4
#endif
#if defined(jpn)
#define data_ov000_02183ff4 data_ov000_02185118
#endif

struct Struct_ov000_02170db0_2 {
    #if defined(jpn)
    char unknown_0_[0x8b4];
#else
    char unknown1_0_[0x94c];
#endif
    int unknown_94c_;
};

struct Struct_0201099c_3;
extern "C" struct Struct_ov000_02170db0_2* func_02053c6c(unsigned char* gameObject);

struct Struct_0203c108_3 {
    #if defined(jpn)
    char unknown_0_[0x2c];
#else
    char unknown1_0_[0x10];
#endif
    int unknown_10_;
    short unknown_14_;
};
extern "C" void SetSpriteText_0203c108(struct Struct_0203c108_3* spriteText, char* text);

extern "C" void __clear(void* arg0, int arg1);

struct Struct_ov000_02170db0_3 {
    char unknown_0_[4];
    struct Struct_0201099c_3* unknown_4_;
    char unknown_8_[0x1c - 0x8];
    signed char unknown_1c_;
    char unknown_1d_[0x26 - 0x1d];
    unsigned short unknown_26_;
    char unknown_28_[0x2c - 0x28];
    short unknown_2c_;
    char unknown_2e_[0x4c - 0x2e];
    int unknown_4c_;
    struct Struct_0203c108_3 unknown_50_;
};

struct Struct_ov000_02170cf8 {
    void* unknown_0_;
};

struct Struct_ov000_02170db0 {
    char unknown_0_[4];
    void* unknown_4_;
    char unknown_8_[0x18 - 0x8];
    short unknown_18_;
};

extern "C" struct Struct_ov000_02170cf8* FindPanelActionData_ov000_02170cf8(struct Struct_ov000_02170db0_3* panel, int actionId);
extern "C" struct Struct_ov000_02170db0* func_ov000_02171d90(struct Struct_ov000_02170db0_3* arg0, int arg1);
extern "C" int IsPanelMemberIncapacitated_ov000_021719f8(int* panel);
#if defined(jpn)
extern "C" int func_ov000_02171a74(struct Struct_ov000_02170db0_3* arg0);
#else
extern "C" int func_ov000_02171a74(struct Struct_ov000_02170db0_3* arg0, char* arg1);
#endif
extern "C" void ExpandInflectionTags_020e4864(void* text, char* buffer, int isIndefinite, int arg3, int arg4, int grammaticalCase);
extern "C" void CopyCapitalizedText_0206819c(const char* text, char* outText, int font);
extern "C" int GetMessageWindow_020421a0(void);
extern "C" void func_02046608(int arg0, int arg1, char* arg2, char* arg3, int arg4, int arg5, unsigned char arg6);
extern "C" void SendPartyMemberPanelStats_ov000_0217616c(struct Struct_ov000_02170db0_3* panel);

extern char data_ov000_02183ff4[];

// USA: func_ov000_02170db0
extern "C" ARM void func_ov000_02170db0(struct Struct_ov000_02170db0_3* arg0) {
    struct Struct_ov000_02170cf8* var0 = FindPanelActionData_ov000_02170cf8(arg0, arg0->unknown_26_);
    struct Struct_ov000_02170db0* var1 = func_ov000_02171d90(arg0, arg0->unknown_2c_);
    GameObject* var2 = GetPartyMemberBaseByIndex_0200ff1c(GameState::GetInstance(), arg0->unknown_4c_);
    if (var2 == NULL) {
        return;
    }
    struct Struct_ov000_02170db0_2* var3 = func_02053c6c((unsigned char*)var2);
    arg0->unknown_50_.unknown_10_ = 1;
    if (IsPanelMemberIncapacitated_ov000_021719f8((int*)arg0)) {
#if defined(jpn)
        char* var4 = (char*)((int)((StringList*)(arg0->unknown_4_))->GetString(func_ov000_02171a74(arg0)));
        if (var4 != NULL) {
            SetSpriteText_0203c108(&arg0->unknown_50_, var4);
        }
#else
        char var5[0x80];
        __clear(var5, sizeof(var5));
        if (func_ov000_02171a74(arg0, var5) >= 0) {
            SetSpriteText_0203c108(&arg0->unknown_50_, var5);
        }
#endif
    } else if (var3 != NULL && (signed char)var3->unknown_94c_ != 5 && arg0->unknown_1c_ != 6) {
        char* var6 = (char*)((int)((StringList*)(arg0->unknown_4_))->GetString((short)((signed char)var3->unknown_94c_ + 0x753e)));
        if (var6 != NULL) {
            SetSpriteText_0203c108(&arg0->unknown_50_, var6);
        } else {
            SetSpriteText_0203c108(&arg0->unknown_50_, data_ov000_02183ff4);
        }
    } else if (var0 != NULL) {
#if defined(jpn)
        SetSpriteText_0203c108(&arg0->unknown_50_, (char*)var0->unknown_0_);
#else
        char var7[0x80];
        char var8[0x80];
        __clear(var7, sizeof(var7));
        __clear(var8, sizeof(var8));
        ExpandInflectionTags_020e4864(var0->unknown_0_, var7, 1, 0, 0, 0);
        CopyCapitalizedText_0206819c(var7, var8, 0);
        SetSpriteText_0203c108(&arg0->unknown_50_, var8);
#endif
    } else if (var1 != NULL) {
        if (var1->unknown_18_ > 0) {
#if defined(jpn)
            SetSpriteText_0203c108(&arg0->unknown_50_, (char*)var1->unknown_4_);
#else
            char var9[0x80];
            char var10[0x80];
            __clear(var9, sizeof(var9));
            __clear(var10, sizeof(var10));
            ExpandInflectionTags_020e4864(var1->unknown_4_, var9, 1, 0, 0, 0);
            CopyCapitalizedText_0206819c(var9, var10, 0);
            func_02046608(GetMessageWindow_020421a0(), 10, var10, var9, 0x100, 0, 0);
            SetSpriteText_0203c108(&arg0->unknown_50_, var9);
#endif
        }
    } else if (arg0->unknown_1c_ == 6) {
        SetSpriteText_0203c108(&arg0->unknown_50_, (char*)((int)((StringList*)(arg0->unknown_4_))->GetString(0x7531)));
    } else {
        SetSpriteText_0203c108(&arg0->unknown_50_, data_ov000_02183ff4);
    }
    SendPartyMemberPanelStats_ov000_0217616c(arg0);
}
