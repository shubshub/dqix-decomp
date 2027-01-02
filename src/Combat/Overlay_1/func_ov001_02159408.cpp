#include <globaldefs.h>

extern "C" void ClearActorMotion_ov001_02157908(void*);

// USA: UpdateClearActorPathCommand_ov001_02159408
extern "C" ARM int UpdateClearActorPathCommand_ov001_02159408(void* command, char* actorState) {
	ClearActorMotion_ov001_02157908(actorState + 0x11c);
	return 0;
}
