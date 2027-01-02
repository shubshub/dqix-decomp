#include <globaldefs.h>

extern "C" ARM int fix32_Divide(unsigned int arg0, unsigned int arg1);

struct Struct_ov001_021598f0 { char unknown_0_[0x10]; int radius_10_; int duration_14_; };
struct Struct_ov001_021598f0_2 { char unknown_0_[0x68]; int elapsedUpdateCount_68_; char unknown_6c_[0x90 - 0x6c]; int radius_90_; char unknown_94_[0x118 - 0x94]; int radiusStep_118_; };

// USA: UpdateActorRadiusChangeCommand_ov001_021598f0
extern "C" ARM int UpdateActorRadiusChangeCommand_ov001_021598f0(struct Struct_ov001_021598f0* command, struct Struct_ov001_021598f0_2* actorState) {
    int duration = command->duration_14_;
    int elapsedUpdateCount = actorState->elapsedUpdateCount_68_;
    if (elapsedUpdateCount >= duration) {
        actorState->radius_90_ = command->radius_10_;
        actorState->elapsedUpdateCount_68_ = 0;
        return 0;
    }
    if (elapsedUpdateCount <= 0) {
        int radiusDifference = command->radius_10_ - actorState->radius_90_;
        if (duration == 0) {
            return 0;
        }
        actorState->radiusStep_118_ = fix32_Divide(radiusDifference, duration << 12);
    } else {
        actorState->radius_90_ += actorState->radiusStep_118_;
    }
    actorState->elapsedUpdateCount_68_ = actorState->elapsedUpdateCount_68_ + 1;
    return 1;
}
