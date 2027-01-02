#include <globaldefs.h>
#include "Graphics/LightingManager.h"

extern "C" void SetScriptRefInt_ov017_021d6134(void* value, int number);

// USA: SetScriptRefToTimeOfDayIndex_ov001_02161ce8
extern "C" ARM int SetScriptRefToTimeOfDayIndex_ov001_02161ce8(void* scriptRef) {
	int timeOfDayIndex = *(int*)((char*)LightingManager::GetInstance() + 0x98);
	SetScriptRefInt_ov017_021d6134(scriptRef, timeOfDayIndex);
	return 1;
}
