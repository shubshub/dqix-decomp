#if defined(jpn)
#define R(j,u) (j)
#else
#define R(j,u) (u)
#endif
#include <globaldefs.h>

struct ScriptValue_ov011_02184c30 {
    int type_0_;
    union { int unknown_0_; float unknown1_0_; } value_4_;
};

struct Struct_ov011_02185418 {
    ScriptValue_ov011_02184c30 windowId_0_;
    ScriptValue_ov011_02184c30 characterDataOffset_8_;
    ScriptValue_ov011_02184c30 x_10_;
    ScriptValue_ov011_02184c30 y_18_;
    ScriptValue_ov011_02184c30 width_20_;
    ScriptValue_ov011_02184c30 height_28_;
    ScriptValue_ov011_02184c30 palette_30_;
    ScriptValue_ov011_02184c30 isTransparent_38_;
    ScriptValue_ov011_02184c30 isFrameless_40_;
};

extern "C" int func_ov011_02184c30(struct ScriptValue_ov011_02184c30* arg0);
extern "C" ARM void* GetCurrentMenu_ov017_021b2164(void);
extern "C" ARM void* GetMenuObjectList_ov011_021849c8(void* menu);
extern "C" ARM void* FindMenuObjectById_ov023_021f6880(void* objectList, int id);
extern "C" ARM int func_ov023_021f6f10(void* arg0);
extern "C" ARM void DrawMenuWindow_ov023_021f7eb8(void* window, void* menu, int characterDataOffset, int x, int y, int width, int height, int palette, int isTransparent, int isFrameless);

struct Menu_ov004_0216b7bc { char unknown_0_[0x1c8]; int isGridRefreshPending_1c8_; };
extern "C" ARM void RequestMenuGridRefresh_ov011_02184ad8(struct Menu_ov004_0216b7bc* menu);

// USA: DrawCurrentMenuWindow_ov011_02185418
extern "C" ARM int DrawCurrentMenuWindow_ov011_02185418(struct Struct_ov011_02185418* params) {
    int characterDataOffset;
    int id = func_ov011_02184c30(&params->windowId_0_);
    characterDataOffset = func_ov011_02184c30(&params->characterDataOffset_8_);
    short x = (short)func_ov011_02184c30(&params->x_10_);
    short y = (short)func_ov011_02184c30(&params->y_18_);
    short width = (short)func_ov011_02184c30(&params->width_20_);
    short height = (short)func_ov011_02184c30(&params->height_28_);
    unsigned char palette = (unsigned char)func_ov011_02184c30(&params->palette_30_);
    unsigned char isTransparent = (unsigned char)func_ov011_02184c30(&params->isTransparent_38_);
    int isFrameless = func_ov011_02184c30(&params->isFrameless_40_) != 0;

    void* menu = GetCurrentMenu_ov017_021b2164();
    void* objectList = GetMenuObjectList_ov011_021849c8(menu);
    void* window = FindMenuObjectById_ov023_021f6880(objectList, id);
    if (window == 0) return 0;

    if (func_ov023_021f6f10(window) != 6) return 0;

    DrawMenuWindow_ov023_021f7eb8(window, menu, characterDataOffset, x, y, width, height, palette, isTransparent, isFrameless);
    RequestMenuGridRefresh_ov011_02184ad8((struct Menu_ov004_0216b7bc*)menu);
    return 1;
}
