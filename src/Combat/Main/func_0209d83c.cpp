#include <globaldefs.h>

extern "C" int GetScriptValueAsInt_ov017_021d60f4(void*);

extern "C" int* GetQuestManager_02094d6c(void);
extern "C" void* GetQuestBattleScript_0209dccc(void);

struct QuestManager_0205faf4_7;
extern "C" void* FindAcceptedQuest_02096134(struct QuestManager_0205faf4_7* questManager, int questId);

// USA: RunSetQuestProgressNumberScriptCommand_0209d83c
extern "C" ARM int RunSetQuestProgressNumberScriptCommand_0209d83c(void* args) {
    struct QuestManager_0205faf4_7* questManager;
    void* acceptedQuest;
    int questId;
    int progressNumber;

    questManager = (struct QuestManager_0205faf4_7*)GetQuestManager_02094d6c();
    if (questManager == NULL) return 0;

    if (GetQuestBattleScript_0209dccc() == NULL) return 0;

    questId = GetScriptValueAsInt_ov017_021d60f4(args);
    acceptedQuest = FindAcceptedQuest_02096134(questManager, questId);
    if (acceptedQuest == NULL) return 0;

    progressNumber = GetScriptValueAsInt_ov017_021d60f4((char*)args + 8);
    if (progressNumber > 0xffff) progressNumber = 0xffff;
    *(unsigned short*)((char*)acceptedQuest + 0xa) = (unsigned short)progressNumber;
    return 1;
}
