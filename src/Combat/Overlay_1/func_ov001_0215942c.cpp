#include <globaldefs.h>

struct Struct_ov001_02157964_3 { int unknown_0_, unknown_4_, unknown_8_; };
struct Struct_ov001_0215942c { int unknown_0_; struct Struct_ov001_02157964_3 position_4_; };

extern "C" void AddActorMotionPoint_ov001_02157964(void*, struct Struct_ov001_02157964_3);

// USA: UpdateActorPathPointCommand_ov001_0215942c
extern "C" ARM int UpdateActorPathPointCommand_ov001_0215942c(struct Struct_ov001_0215942c* command, void* actorState) {
    AddActorMotionPoint_ov001_02157964((char*)actorState + 0x11c, command->position_4_);
    return 0;
}
