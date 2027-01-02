#include <globaldefs.h>

extern "C" int IsJinglePlaying_0209ca2c(void* manager);
extern "C" void SetScriptRefInt_ov017_021d6134(void*, unsigned int);
extern void* gMusicManager_02109bf4;

// USA: SetScriptRefToJinglePlaying_ov001_0216376c
extern "C" ARM int SetScriptRefToJinglePlaying_ov001_0216376c(void* scriptRef) {
    if (IsJinglePlaying_0209ca2c(&gMusicManager_02109bf4)) {
        SetScriptRefInt_ov017_021d6134(scriptRef, 1);
    } else {
        SetScriptRefInt_ov017_021d6134(scriptRef, 0);
    }
    return 1;
}
