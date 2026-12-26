#include <globaldefs.h>

struct Rect_02044074 {
    unsigned short unknown_0_;
    unsigned short y_2_;
    unsigned short width_4_;
    unsigned short height_6_;
};

#if defined(jpn)
#define func_02044074 func_0204483c
extern "C" ARM void func_0204483c(struct Rect_02044074* arg0);
#endif

// USA: func_02044074
extern "C" ARM void func_02044074(struct Rect_02044074* arg0) {
    arg0->unknown_0_ = 0;
    arg0->y_2_ = 0;
    arg0->width_4_ = 0;
    arg0->height_6_ = 0;
}
