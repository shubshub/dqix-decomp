#include <globaldefs.h>
#include <Resource/MessageSystem.h>

extern "C" int GetMessageWindow_020421a0();

// USA: RunShakeMessageWindowScriptCommand_ov001_0215e900
extern "C" ARM int RunShakeMessageWindowScriptCommand_ov001_0215e900(void) {
    MessageWindow_02021b84* messageWindow = (MessageWindow_02021b84*)GetMessageWindow_020421a0();
    messageWindow->isShaking_19c0_ = 1;
    messageWindow->timerTicksLeft_195d_ = 30;
    return 1;
}
