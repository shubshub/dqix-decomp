#include <globaldefs.h>
#include "NitroSDK/Memory/HMRFAllocator.h"

extern "C" int GetScriptValueAsInt_ov017_021d60f4(void*);
extern void* data_ov001_021658b8[];

// USA: RunFreeScriptAllocatorFrontScriptCommand_ov001_02161900
extern "C" ARM int RunFreeScriptAllocatorFrontScriptCommand_ov001_02161900(void* args) {
    int allocatorIndex = GetScriptValueAsInt_ov017_021d60f4(args);
    void* allocator = data_ov001_021658b8[allocatorIndex];
    if (allocator != NULL) {
        HMRFAllocator* hmrfAllocator = *(HMRFAllocator**)allocator;
        hmrfAllocator->Free(1);
    }
    return 1;
}
