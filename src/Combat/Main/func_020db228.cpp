#include <globaldefs.h>

extern "C" void InitializeVCounterAlarmList_020c9288();

struct Struct_020c93bc;
extern "C" void ZeroInitializeVCounterAlarm_020c93bc(struct Struct_020c93bc* alarm);

extern "C" void RunLoadingIndicatorAlarm_020dbc0c(void);
extern "C" void SetRepeatingVCounterAlarm_020c93d0(void*, int, int, void*, void*);

// USA: func_020db228
extern "C" ARM void func_020db228(void* arg0) {
    InitializeVCounterAlarmList_020c9288();
    struct Struct_020c93bc* var0 = (struct Struct_020c93bc*)((char*)arg0 + 0x14);
    ZeroInitializeVCounterAlarm_020c93bc(var0);
    SetRepeatingVCounterAlarm_020c93d0(var0, 0xe1, 0x1e, (void*)RunLoadingIndicatorAlarm_020dbc0c, arg0);
}
