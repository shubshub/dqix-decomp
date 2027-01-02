#include <globaldefs.h>
extern "C" void* GetQuestManager_02094d6c(void);

extern "C" int GetScriptValueAsInt_ov017_021d60f4(void*);
extern "C" void SetScriptRefInt_ov017_021d6134(void*, int);
struct QuestManager_0205faf4_7;
struct Struct_0205faf4_8;
extern "C" struct Struct_0205faf4_8* FindAcceptedQuest_02096134(struct QuestManager_0205faf4_7*, int);

struct Struct_0209d214 { char unknown_0_[0xa]; unsigned short progressNumber_a_; };

// USA: SetScriptRefToQuestProgressNumber_0209d214
extern "C" ARM int SetScriptRefToQuestProgressNumber_0209d214(char* args) {
    void* questManager = GetQuestManager_02094d6c();
    if (questManager == NULL) return 0;
    struct Struct_0209d214* acceptedQuest = (struct Struct_0209d214*)FindAcceptedQuest_02096134(
        (struct QuestManager_0205faf4_7*)questManager, GetScriptValueAsInt_ov017_021d60f4(args));
    if (acceptedQuest == NULL) return 0;
    SetScriptRefInt_ov017_021d6134(args + 8, acceptedQuest->progressNumber_a_);
    return 1;
}
