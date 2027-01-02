#include <globaldefs.h>

// USA: RequestQuestDisplayClose_0208beb4
extern "C" ARM void RequestQuestDisplayClose_0208beb4(unsigned char* display) {
    if (display[0xd4] != 3) {
        *(unsigned short*)(display + 0xda) |= 2;
    }
}
