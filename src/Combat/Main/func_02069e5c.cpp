#include <globaldefs.h>
#include "std_library_functions.h"

// USA: ApplyNPCFaceLeaderTag_02069e5c
extern "C" ARM int ApplyNPCFaceLeaderTag_02069e5c(void** outputPosition) {
    void* output = *outputPosition;
    unsigned short npcFaceLeaderCode = 0xff2d;
    memcpy(output, &npcFaceLeaderCode, 2);
    return 2;
}
