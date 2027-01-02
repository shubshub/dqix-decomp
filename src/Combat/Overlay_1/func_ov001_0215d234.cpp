#include <globaldefs.h>
#include "std_library_functions.h"
#include "Combat/Overlay_1/EventArgs.h"

extern "C" float GetScriptValueAsFloat_ov017_021d6110(void*);
extern "C" void* QueueCameraTargetCommand_ov001_02158f30(void* cameraCommandPlayer, Struct_ov001_02158efc targetX);

struct Struct_ov001_02165880_21 { char unknown_0_[0x24]; void* pCameraCommandPlayer_24_; };
extern Struct_ov001_02165880_21 data_ov001_02165880;

// USA: RunSetCameraTargetScriptCommand_ov001_0215d234
extern "C" ARM int RunSetCameraTargetScriptCommand_ov001_0215d234(void* args) {
    Struct_ov001_02158efc cameraTarget;
    memset(&cameraTarget, 0, 0xc);
    cameraTarget.x_0_ = (int)(4096.0f * GetScriptValueAsFloat_ov017_021d6110(args));
    cameraTarget.y_4_ = (int)(4096.0f * GetScriptValueAsFloat_ov017_021d6110((char*)args + 0x8));
    cameraTarget.z_8_ = (int)(4096.0f * GetScriptValueAsFloat_ov017_021d6110((char*)args + 0x10));
    void* cameraCommandPlayer = data_ov001_02165880.pCameraCommandPlayer_24_;
    QueueCameraTargetCommand_ov001_02158f30(cameraCommandPlayer, cameraTarget);
    return 1;
}
