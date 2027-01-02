#include <globaldefs.h>
#include "GameState/GameState.h"

#if defined(jpn)
#define func_0202ae18 func_0202a9d0
#endif

extern "C" int TestRealmOfTheMightyFlags_02011b50(void* gameState, int flagMask);
extern "C" void* func_0202ae18(void);
extern "C" int IsLocalWirelessOn_0202b7d8(int* wireless);
extern "C" int GetLocalWirelessState_0202ba00(int* wireless);
extern "C" int SetScriptRefInt_ov017_021d6134(void* value, int number);

// USA: SetScriptRefToCelestriaTalkKind_ov011_02187f7c
extern "C" ARM int SetScriptRefToCelestriaTalkKind_ov011_02187f7c(void* scriptRef) {
    int celestriaTalkKind = 0;
    GameState* gameState = GameState::GetInstance();
    if (TestRealmOfTheMightyFlags_02011b50(gameState, 1)) {
        if (TestRealmOfTheMightyFlags_02011b50(gameState, 2)) celestriaTalkKind = 1;
        if (TestRealmOfTheMightyFlags_02011b50(gameState, 4)) celestriaTalkKind = 2;
        if (TestRealmOfTheMightyFlags_02011b50(gameState, 8)) celestriaTalkKind = 3;
        int* wireless = (int*)func_0202ae18();
        if (IsLocalWirelessOn_0202b7d8(wireless)) {
            if (GetLocalWirelessState_0202ba00(wireless) == 6) celestriaTalkKind = 4;
        }
    }
    SetScriptRefInt_ov017_021d6134(scriptRef, celestriaTalkKind);
    return 1;
}
