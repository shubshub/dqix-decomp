#include <globaldefs.h>

extern "C" int GetScriptValueAsInt_ov017_021d60f4(void*);
extern "C" void FilterDefeatRecordsByAttackerFource_0209f24c(void*, int, int);
extern "C" void* GetQuestBattleScript_0209dccc();

// USA: RunFilterDefeatRecordsByAttackerFourceScriptCommand_0209d510
extern "C" ARM int RunFilterDefeatRecordsByAttackerFourceScriptCommand_0209d510(void* args) {
    void* script = GetQuestBattleScript_0209dccc();
    if (script == NULL) return 0;
    int var1 = GetScriptValueAsInt_ov017_021d60f4(args);
    int fourceType = GetScriptValueAsInt_ov017_021d60f4((char*)args + 8);
    FilterDefeatRecordsByAttackerFource_0209f24c(script, var1, fourceType);
    return 1;
}
