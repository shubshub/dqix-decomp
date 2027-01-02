#if defined(jpn)
#define R(j,u) (j)
#define func_ov024_021f6f10 func_ov024_021f5c80
#define func_ov023_021fc518 func_ov023_021fb810
#else
#define R(j,u) (u)
#endif
#include <globaldefs.h>

struct ScriptValue_ov011_02184c30 {
    int type_0_;
    union { int unknown_0_; float unknown1_0_; } value_4_;
};

extern "C" void* GetMessageWindow_020421a0();
extern "C" int func_ov011_02184c30(struct ScriptValue_ov011_02184c30* arg0);

// USA: SetMessageTextSoundType_ov011_02188014
extern "C" ARM int SetMessageTextSoundType_ov011_02188014(struct ScriptValue_ov011_02184c30* params, int numParams) {
    int textSoundType = func_ov011_02184c30(&params[0]);
    *(int*)((char*)GetMessageWindow_020421a0() + R(0x86c, 0x99c)) = textSoundType;
    return 1;
}
