#include <globaldefs.h>
#include "std_library_functions.h"

struct Struct_02069ce0 { void* pOutput_0_; };

// USA: ApplyQuestAcceptTag_02069ce0
extern "C" ARM int ApplyQuestAcceptTag_02069ce0(struct Struct_02069ce0* outputPosition) {
    void* output = outputPosition->pOutput_0_;
    unsigned short questAcceptCode = 0xff0f;
    memcpy(output, &questAcceptCode, 2);
    return 2;
}
