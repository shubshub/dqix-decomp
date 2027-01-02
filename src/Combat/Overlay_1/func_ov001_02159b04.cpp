#include <globaldefs.h>

extern "C" int HasEventActorAnimationStopped_ov001_02164624(int, int);
extern int gEventObjectSlots_ov001_02165884;

// USA: UpdateActorAnimationStopWaitCommand_ov001_02159b04
extern "C" ARM int UpdateActorAnimationStopWaitCommand_ov001_02159b04(void* command, void* actorState) {
    return HasEventActorAnimationStopped_ov001_02164624(gEventObjectSlots_ov001_02165884, *(int*)((char*)actorState + 0x70)) == 0;
}
