#include <globaldefs.h>

extern "C" void func_0209e7a4(void* arg0, int arg1, int arg2);
extern "C" int GetScriptValueAsInt_ov017_021d60f4(void*);
extern "C" void* GetQuestBattleScript_0209dccc();

// USA: RunFilterDefeatRecordsByEnemyStatusScriptCommand_0209cf00
extern "C" ARM int RunFilterDefeatRecordsByEnemyStatusScriptCommand_0209cf00(void* args) {
    void* script = GetQuestBattleScript_0209dccc();
    if (script == NULL) return 0;
    func_0209e7a4(script, GetScriptValueAsInt_ov017_021d60f4(args), GetScriptValueAsInt_ov017_021d60f4((char*)args + 8));
    return 1;
}
