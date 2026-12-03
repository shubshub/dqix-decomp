#include <globaldefs.h>

extern "C" void* StopSoundHandle_020bc018(void* handle, int fadeDuration);
extern void* data_ov031_02290d00;

// USA: StopWifiSetupSoundEffect_ov031_022368e0
extern "C" ARM void* StopWifiSetupSoundEffect_ov031_022368e0() {
    return StopSoundHandle_020bc018((char*)data_ov031_02290d00 + 0x94, 0);
}
