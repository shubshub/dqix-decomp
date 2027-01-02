#include <globaldefs.h>
#include "std_library_functions.h"
#include "Resource/GameResources.h"

extern "C" int GetScriptValueAsString_ov017_021d612c(void* value);
extern char gDataPathFormat_ov001_02165745;

// USA: RunSetEventFilenameScriptCommand_ov001_021613d0
extern "C" ARM int RunSetEventFilenameScriptCommand_ov001_021613d0(void* args) {
#if defined(jpn)
    enum { Enum_ov001_021613d0_1844 = 0x524, Enum_ov001_021613d0_216 = 0xd4 };
#else
    enum { Enum_ov001_021613d0_1844 = 0x734, Enum_ov001_021613d0_216 = 0xd8 };
#endif
    char* gameResources = (char*)GetGameResources();
    char* eventTask = *(char**)(gameResources + 0x3000 + Enum_ov001_021613d0_1844);
    int filename = GetScriptValueAsString_ov017_021d612c(args);
    sprintf(eventTask + Enum_ov001_021613d0_216, &gDataPathFormat_ov001_02165745, filename);
    return 1;
}
