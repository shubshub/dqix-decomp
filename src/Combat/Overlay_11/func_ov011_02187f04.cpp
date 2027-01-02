#include <globaldefs.h>

struct ScriptValue_ov011_02184c30;
extern "C" int func_ov011_02184c30(struct ScriptValue_ov011_02184c30* arg0);

extern "C" void* GetCurrentMenu_ov017_021b2164(void);
extern "C" void SetMenuChoiceScriptEntries_ov011_02184bf0(void*, int, int);

// USA: SetCurrentMenuChoiceScriptEntries_ov011_02187f04
extern "C" ARM int SetCurrentMenuChoiceScriptEntries_ov011_02187f04(struct ScriptValue_ov011_02184c30* params) {
    int firstChoiceScriptEntryId = func_ov011_02184c30(params);
    int secondChoiceScriptEntryId = func_ov011_02184c30((struct ScriptValue_ov011_02184c30*)((char*)params + 8));
    SetMenuChoiceScriptEntries_ov011_02184bf0(GetCurrentMenu_ov017_021b2164(), firstChoiceScriptEntryId, secondChoiceScriptEntryId);
    return 1;
}
