#include <globaldefs.h>

// USA: IsLoadingSlimeGray_020de148
extern "C" ARM int IsLoadingSlimeGray_020de148(unsigned char* slimeBytes) {
    return slimeBytes[0x24] & 0x4;
}
