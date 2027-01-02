#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Combat/Overlay_1/EventArgs.h"

extern "C" int GetFollowCamera_020100f8(char* gameState);
extern "C" void GetSavedFollowCameraView_020a2b38(void* camera, int* eye, int* target, int* orbit);
extern "C" int GetScriptValueAsInt_ov017_021d60f4(void* value);
extern "C" void QueueCameraMoveCommand_ov001_02158f64(void* cameraCommandPlayer, Struct_ov001_02158efc eye, Struct_ov001_02158efc target, int duration, int isEyePlacedByOrbit, unsigned char isSnappedToEnd);

struct Struct_ov001_02165880_37 { char unknown_0_[0x24]; void* pCameraCommandPlayer_24_; };
extern Struct_ov001_02165880_37 data_ov001_02165880;

// USA: RunMoveCameraToSavedFollowViewScriptCommand_ov001_0215e14c
extern "C" ARM int RunMoveCameraToSavedFollowViewScriptCommand_ov001_0215e14c(void* args) {
    int camera = GetFollowCamera_020100f8((char*)GameState::GetInstance());
    if (camera == 0) {
        return 0;
    }
    Struct_ov001_02158efc eye, target, orbit;
    GetSavedFollowCameraView_020a2b38((void*)camera, (int*)&eye, (int*)&target, (int*)&orbit);
    int duration = GetScriptValueAsInt_ov017_021d60f4(args);
    QueueCameraMoveCommand_ov001_02158f64(data_ov001_02165880.pCameraCommandPlayer_24_, eye, target, duration, 0, 0);
    return 1;
}
