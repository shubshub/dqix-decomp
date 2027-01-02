#include <globaldefs.h>
#include "std_library_functions.h"

extern "C" int GetScriptValueAsInt_ov017_021d60f4(void*);

#include "Combat/EntryGetterTypes.h"
#include "World/Object3D.h"
struct NPCManager_0203dce4_2 { char unknown_0_[0xc]; struct NPC_0203dce4* npcs_c_[0x20]; };
extern "C" void* GetNPCManager_0203cf4c(void);
extern "C" struct NPC_0203dce4* GetNPCByIndex_0203dce4(struct NPCManager_0203dce4_2* npcManager, int index);
extern "C" int GetNPCData_02040528(int* npc);
extern "C" void* GetNPCSpriteCache_0203d004(void*);
extern const char gNPCSpriteFileNameFormat_ov001_021657d4[];

struct NPCSpriteCache_0204027c_2;
extern "C" int FindNPCSpriteSlotByName_02040404(struct NPCSpriteCache_0204027c_2* spriteCache, const char* name);
struct Struct_0204039c;
extern "C" void ReleaseNPCSpriteSlot_0204039c(struct Struct_0204039c* spriteCache, int spriteSlotIndex);

struct Struct_0203d028_10;
extern "C" void ResetNPCModelObject_0204128c(struct Struct_0203d028_10* modelObject);
extern "C" void ResetNPC_02040504(int* npc);

struct Struct_0203dd10;
extern "C" void SetNPCByIndex_0203dd10(Struct_0203dd10* npcManager, unsigned int index, int npc);

struct Struct_ov001_02161754 { int objectType_0_; int objectIndex_4_; char unknown_8_[8]; };
struct Struct_ov001_02165880_47 { char unknown_0_[4]; struct Struct_ov001_02161754* pEventObjectSlots_4_; };
extern Struct_ov001_02165880_47 data_ov001_02165880;

// USA: RunRemoveEventObjectNPCScriptCommand_ov001_02161754
extern "C" ARM int RunRemoveEventObjectNPCScriptCommand_ov001_02161754(void* args) {
    int actorIndex = GetScriptValueAsInt_ov017_021d60f4(args);
    if (actorIndex < 0) {
        return 0;
    }
    if (data_ov001_02165880.pEventObjectSlots_4_[actorIndex].objectType_0_ != 6 && data_ov001_02165880.pEventObjectSlots_4_[actorIndex].objectType_0_ != 2) {
        return 0;
    }

    void* npcManagerAddress = GetNPCManager_0203cf4c();
    struct NPCManager_0203dce4_2* npcManager = (struct NPCManager_0203dce4_2*)npcManagerAddress;
    struct NPC_0203dce4* npc = GetNPCByIndex_0203dce4(npcManager, data_ov001_02165880.pEventObjectSlots_4_[actorIndex].objectIndex_4_);
    if (npc == NULL) {
        return 0;
    }

    if (*(int*)((char*)npc + 0x14) != 0) {
        int npcData = GetNPCData_02040528(&npc->flags_0_);
        struct NPCSpriteCache_0204027c_2* spriteCache = (struct NPCSpriteCache_0204027c_2*)GetNPCSpriteCache_0203d004(npcManagerAddress);
        char spriteFileName[0x10];
#if defined(jpn)
        sprintf(spriteFileName, gNPCSpriteFileNameFormat_ov001_021657d4, npcData + 16);
#else
        sprintf(spriteFileName, gNPCSpriteFileNameFormat_ov001_021657d4, npcData + 4);
#endif
        int spriteSlotIndex = FindNPCSpriteSlotByName_02040404(spriteCache, spriteFileName);
        ReleaseNPCSpriteSlot_0204039c((struct Struct_0204039c*)spriteCache, spriteSlotIndex);
    } else {
        if (npc->pModelObject_18_ != 0) {
            ((Object3D*)((unsigned char*)npc->pModelObject_18_))->Destroy();
            ResetNPCModelObject_0204128c((struct Struct_0203d028_10*)npc->pModelObject_18_);
        }
    }

    ResetNPC_02040504(&npc->flags_0_);
    SetNPCByIndex_0203dd10((Struct_0203dd10*)npcManager, data_ov001_02165880.pEventObjectSlots_4_[actorIndex].objectIndex_4_, 0);
    return 1;
}
