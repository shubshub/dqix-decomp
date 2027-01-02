#include <globaldefs.h>
#include "Memory/SafeAllocator.h"
#include "Resource/Script.h"
#include "Resource/GameResources.h"

struct Struct_0201c1c8;

struct Struct_0201d530;
struct Vector3i;

struct Struct_0208e0c4;
struct Struct_0208e0c4_2;
extern "C" void AppendFieldItemSpot_0208e778(struct Struct_0208e0c4*, struct Struct_0208e0c4_2*);

extern int gFieldItemSpots_02108fe4;

struct Struct_0208e35c {
    struct {
        unsigned int unknown_0_0_ : 16;
        unsigned int unknown_2_0_ : 7;
        unsigned int unknown_2_7_ : 2;
        unsigned int unknown_3_1_ : 7;
    } itemIdAndSpotIndex_0_;
    struct {
        unsigned int unknown_0_0_ : 4;
        unsigned int unknown_0_4_ : 13;
        unsigned int unknown_2_1_ : 4;
        unsigned int unknown_2_5_ : 8;
        unsigned int unknown_3_5_ : 3;
    } respawnSettings_4_;
    unsigned int pItemSpot_8_;
    int positions_c_[7][3];
    char unknown_60_[0xc];
    struct Struct_0208e0c4_2* pNext_6c_;
};

// USA: RunAppendFountainItemSpotCommand_0208e35c
extern "C" ARM int RunAppendFountainItemSpotCommand_0208e35c(char* params) {
    SafeAllocator* allocator = (SafeAllocator*)((int)GetGameResources() + 0x1a0);
    struct Struct_0208e35c* mapSpot = (struct Struct_0208e35c*)allocator->Allocate(0x70);
    mapSpot->pNext_6c_ = NULL;
    int spotIndex = ((Script::Parameter*)((struct Struct_0201c1c8*)params))->ToInt();
    mapSpot->itemIdAndSpotIndex_0_.unknown_2_0_ = spotIndex;
    mapSpot->respawnSettings_4_.unknown_2_1_ = 8;
    mapSpot->itemIdAndSpotIndex_0_.unknown_2_7_ = 1;
    params += 8;
    mapSpot->respawnSettings_4_.unknown_0_0_ = 9;
    mapSpot->itemIdAndSpotIndex_0_.unknown_0_0_ = 0;
    for (int i = 0; i < 7; i++) {
        params = (char*)(Struct_0201d530*)((Script::Parameter*)((struct Struct_0201d530*)params))->ToVec3fix((Vector3i*)mapSpot->positions_c_[i]);
    }
    mapSpot->pItemSpot_8_ = 0;
    mapSpot->respawnSettings_4_.unknown_2_5_ = 0;
    AppendFieldItemSpot_0208e778((struct Struct_0208e0c4*)&gFieldItemSpots_02108fe4, (struct Struct_0208e0c4_2*)mapSpot);
    return 1;
}
