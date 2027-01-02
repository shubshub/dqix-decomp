#include <globaldefs.h>
#include "World/ZoneChest.h"

extern "C" int GetScriptValueAsInt_ov017_021d60f4(void*);
extern "C" void* GetZone3D_02012fe4(void);
extern "C" void* GetFirstZoneFeatureOfType_0201e838(unsigned char* zoneFeatures, unsigned int type);

// USA: RunOpenDoorScriptCommand_ov001_0215fa40
extern "C" ARM int RunOpenDoorScriptCommand_ov001_0215fa40(char* args, int argCount) {
    int doorBMDJId = GetScriptValueAsInt_ov017_021d60f4(args);
    char* doorEntryIdArg = args + 0x8;
    args += 0x10;
    int doorEntryId = GetScriptValueAsInt_ov017_021d60f4(doorEntryIdArg);
    int var3 = 1;
    int var4 = 1;
    if (argCount > 2) {
        var3 = GetScriptValueAsInt_ov017_021d60f4(args);
        args += 0x8;
    }
    if (argCount > 3) {
        var4 = GetScriptValueAsInt_ov017_021d60f4(args);
    }

    Zone3D* zone = (Zone3D*)GetZone3D_02012fe4();
    Struct_020134e0::Struct_02018300* door = (Struct_020134e0::Struct_02018300*)GetFirstZoneFeatureOfType_0201e838((unsigned char*)&zone->substruct_6c_, 2);
    while (door != NULL) {
        if (!(door->typeData_2c_.unknown1_0_.unknown_2_4_ & 1) && door->typeData_2c_.unknown1_0_.unknown_0_ == doorBMDJId && door->typeData_2c_.unknown1_0_.unknown_1_ == doorEntryId) {
            door->typeData_2c_.unknown1_0_.unknown_2_4_ = door->typeData_2c_.unknown1_0_.unknown_2_4_ | 0x200;
            OpenDoor_02018300(zone, door, var3, var4, 0);
            BMDJEntry_02016874_2* doorEntry = FindDoorEntry_02018b34(zone, door);
            doorEntry->flags_2_ |= 0x40;
        }
        door = door->pNext_70_;
    }
    return 1;
}
