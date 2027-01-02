#include <globaldefs.h>

extern "C" void* GetScriptValueAsInt_ov017_021d60f4(void* value);
extern "C" void* GetEventActorState_ov001_0215ab20(void* actorIndex);
extern "C" void* QueueActorPathDurationCommand_ov001_0215a3d8(void* actorState, int duration);

// USA: RunSetActorPathDurationScriptCommand_ov001_0215c430
extern "C" ARM int RunSetActorPathDurationScriptCommand_ov001_0215c430(void* args) {
	void* actorState = GetEventActorState_ov001_0215ab20(GetScriptValueAsInt_ov017_021d60f4(args));
	if (!actorState) return 0;
	int duration = (int)GetScriptValueAsInt_ov017_021d60f4((char*)args + 8);
	QueueActorPathDurationCommand_ov001_0215a3d8(actorState, duration);
	return 1;
}
