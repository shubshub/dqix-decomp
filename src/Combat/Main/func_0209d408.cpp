#include <globaldefs.h>

extern "C" void FilterDefeatRecordsByAction_0209f154(void*, int, int);
extern "C" int GetScriptValueAsInt_ov017_021d60f4(void*);
extern "C" void* GetQuestBattleScript_0209dccc();

// USA: RunFilterDefeatRecordsByActionScriptCommand_0209d408
extern "C" ARM int RunFilterDefeatRecordsByActionScriptCommand_0209d408(char* args) {
    void* script = GetQuestBattleScript_0209dccc();
    if (script == NULL) return 0;
    int var1 = GetScriptValueAsInt_ov017_021d60f4(args);
    int actionId = GetScriptValueAsInt_ov017_021d60f4(args + 8);
    FilterDefeatRecordsByAction_0209f154(script, var1, actionId);
    return 1;
}
