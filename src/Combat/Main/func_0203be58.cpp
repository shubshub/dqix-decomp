#include <globaldefs.h>

// USA: SetOAMUploadEnabled_0203be58
extern "C" ARM void SetOAMUploadEnabled_0203be58(char* oamManager, int screen, int isEnabled) {
    *(oamManager + screen + 0xc) = isEnabled;
}
