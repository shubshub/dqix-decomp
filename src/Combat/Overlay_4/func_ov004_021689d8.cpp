#include <globaldefs.h>
#include "std_library_functions.h"
#include "Memory/SafeAllocator.h"

extern "C" void SetMenuCallbacks_ov011_02184a24(void* menu, void* callbacks, int callbackCount);
struct Struct_ov004_021700c0 { unsigned int unknown_0_[5]; };
extern struct Struct_ov004_021700c0 gRealmOfTheMightyMenuCallbacks_ov004_021700c0;

// USA: SetupRealmOfTheMightyMenu_ov004_021689d8
extern "C" ARM void SetupRealmOfTheMightyMenu_ov004_021689d8(SafeAllocator* allocator, void* menu) {
    struct Struct_ov004_021700c0 callbackTemplate = gRealmOfTheMightyMenuCallbacks_ov004_021700c0;
    void* callbacks = allocator->Allocate(0x14);
    memcpy(callbacks, &callbackTemplate, 0x14);
    SetMenuCallbacks_ov011_02184a24(menu, callbacks, 5);
}
