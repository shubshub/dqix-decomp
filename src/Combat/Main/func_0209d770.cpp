#include <globaldefs.h>

extern "C" int GetScriptValueAsInt_ov017_021d60f4(void*);
extern "C" void* GetQuestBattleScript_0209dccc();

struct Struct_0209d770 {
    unsigned char unknown_0_[0x70];
    int messageNumbers_70_[1];
};

// USA: RunSetQuestBattleMessageNumberScriptCommand_0209d770
extern "C" ARM int RunSetQuestBattleMessageNumberScriptCommand_0209d770(void* args) {
    struct Struct_0209d770* script = (struct Struct_0209d770*)GetQuestBattleScript_0209dccc();
    if (script == NULL) return 0;
    int messageNumberIndex = GetScriptValueAsInt_ov017_021d60f4(args);
    int messageNumber = GetScriptValueAsInt_ov017_021d60f4((char*)args + 8);
    script->messageNumbers_70_[messageNumberIndex] = messageNumber;
    return 1;
}
