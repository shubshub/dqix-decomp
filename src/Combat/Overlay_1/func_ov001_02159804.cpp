#include <globaldefs.h>

// USA: UpdateActorAlphaCommand_ov001_02159804
extern "C" ARM int UpdateActorAlphaCommand_ov001_02159804(void* command, void* actorState) {
    *(float*)((char*)actorState + 0x8c) = (float)(*(int*)((char*)command + 0x10));
    return 0;
}
