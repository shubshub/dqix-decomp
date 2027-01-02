#include <globaldefs.h>

// USA: UpdateActorPathDurationCommand_ov001_0215941c
extern "C" ARM int UpdateActorPathDurationCommand_ov001_0215941c(char* command, char* actorState) {
	*(int*)(actorState + 0x1dc) = *(int*)(command + 0x10);
	return 0;
}
