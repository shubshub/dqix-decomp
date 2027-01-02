#include <globaldefs.h>

#if defined(jpn)
enum { Enum_0208e444_3290 = 0xa7a };
#else
enum { Enum_0208e444_3290 = 0xcda };
#endif
#include "GameState/GameState.h"
#include "Memory/SafeAllocator.h"
#include "Resource/Script.h"
#include "Resource/GameResources.h"

struct Struct_0201c1c8;

struct Struct_02108fe4 {
    char unknown_0_[0xc];
    unsigned short* pFountainItemIds_c_;
};
extern struct Struct_02108fe4 gFieldItemSpots_02108fe4;

// USA: RunSetFountainItemIdsCommand_0208e444
extern "C" ARM int RunSetFountainItemIdsCommand_0208e444(char* params) {
    unsigned char* gameStateBytes = (unsigned char*)GameState::GetInstance() + 0x5000;
    unsigned char currentSpotSetIndex = gameStateBytes[Enum_0208e444_3290];
    unsigned char spotSetIndex = (unsigned char)((Script::Parameter*)((Struct_0201c1c8*)params))->ToInt();
    params += 8;
    if (currentSpotSetIndex == spotSetIndex) {
        SafeAllocator* allocator = (SafeAllocator*)(((int)GetGameResources()) + 0x1a0);
        int fountainItemIdCursor = (int)allocator->Allocate(0x20);
        gFieldItemSpots_02108fe4.pFountainItemIds_c_ = (unsigned short*)fountainItemIdCursor;
        for (int i = 0; i < 0x10; i++) {
            unsigned short itemId = (unsigned short)((Script::Parameter*)((Struct_0201c1c8*)params))->ToInt();
            params += 8;
            *(unsigned short*)fountainItemIdCursor = itemId;
            fountainItemIdCursor += 2;
        }
    }
    return 1;
}
