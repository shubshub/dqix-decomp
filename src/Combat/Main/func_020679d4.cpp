#include <globaldefs.h>

#if defined(jpn)
#include "Resource/MessageSystem.h"
#else
enum { Enum_020679d4_88 = 0x58, Enum_020679d4_144 = 0x90, Enum_020679d4_6605 = 0x19cd, Enum_020679d4_64 = 0x40, Enum_020679d4_2388 = 0x954 };
#endif

struct SoundEffectManager_02108760;

extern "C" void ReleaseMessageTextGlyphs_0206b104(void* window);
#if defined(jpn)
extern "C" void func_0206cbe8(void*, unsigned short, unsigned short*);
#else
struct Struct_020678bc;
extern "C" void LoadMessagePageAtControlCode_0206b2c8(Struct_020678bc*, int, void*);
#endif
#if defined(jpn)
extern "C" void ResetChoiceList_0205c840(char* choiceList);
#define ResetChoiceList_0205c840(p) ResetChoiceList_0205c840((char*)(p))
#else
extern "C" void ResetChoiceList_0205c840(char* choiceList);
#endif
extern "C" void PlaySoundEffect_0205eaa0(struct SoundEffectManager_02108760* manager, int soundEffectIndex, int handle);
extern char gSoundEffectManager_02108760;

// JPN: HandleMessageAcceptDeclineChoice_020679d4
// USA: HandleMessageAcceptDeclineChoice_020679d4
#if defined(jpn)
extern "C" ARM void HandleMessageAcceptDeclineChoice_020679d4(MessageWindow_02021b84* window, int choice) {
#else
extern "C" ARM void HandleMessageAcceptDeclineChoice_020679d4(char* window, int choice) {
#endif
    switch (choice) {
    case 0:
        ReleaseMessageTextGlyphs_0206b104(window);
        PlaySoundEffect_0205eaa0((struct SoundEffectManager_02108760*)&gSoundEffectManager_02108760, 1, 0);
#if defined(jpn)
        func_0206cbe8(window, 0xff16, window->unknown_24_);
#else
        LoadMessagePageAtControlCode_0206b2c8((Struct_020678bc*)window, 0xff16, *(void**)(window + Enum_020679d4_88));
#endif
#if defined(jpn)
        ResetChoiceList_0205c840(window->unknown_50_);
        window->isCharacterDataClearPending_19cd_ = 1;
        window->unknown_40_ = 0;
#else
        ResetChoiceList_0205c840(window + Enum_020679d4_144);
        *(unsigned char*)(window + Enum_020679d4_6605) = 1;
        *(int*)(window + Enum_020679d4_64) = 0;
#endif
        return;
    case 1:
        PlaySoundEffect_0205eaa0((struct SoundEffectManager_02108760*)&gSoundEffectManager_02108760, 1, 0);
    case -2:
#if defined(jpn)
        window->scrollAndChoiceState_94c_[2] = 1;
#else
        *(int*)(window + Enum_020679d4_2388) = 1;
#endif
        ReleaseMessageTextGlyphs_0206b104(window);
#if defined(jpn)
        func_0206cbe8(window, 0xff17, window->unknown_24_);
#else
        LoadMessagePageAtControlCode_0206b2c8((Struct_020678bc*)window, 0xff17, *(void**)(window + Enum_020679d4_88));
#endif
#if defined(jpn)
        ResetChoiceList_0205c840(window->unknown_50_);
        window->isCharacterDataClearPending_19cd_ = 1;
        window->unknown_40_ = 0;
#else
        ResetChoiceList_0205c840(window + Enum_020679d4_144);
        *(unsigned char*)(window + Enum_020679d4_6605) = 1;
        *(int*)(window + Enum_020679d4_64) = 0;
#endif
        return;
    default:
        return;
    }
}

#if defined(jpn)
#undef ResetChoiceList_0205c840
#endif
