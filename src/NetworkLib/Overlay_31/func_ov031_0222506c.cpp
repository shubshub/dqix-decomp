#include <globaldefs.h>

struct Struct_ov031_0222506c { int unknown_0_; int unknown_4_; };
struct Struct_ov031_02222c18 { int unknown_0_, unknown_4_; Struct_ov031_0222506c* unknown_8_; };
extern "C" Struct_ov031_0222506c* GetSpriteOAMEntry_ov031_0223baa0(Struct_ov031_02222c18* sprite, int entryIndex);
extern "C" int CopySpriteOAMEntries_ov031_0223bdb0(int isSubScreen, int spriteId, int oamEntries);

struct OAMEntry_ov031_0223bcc8 { unsigned int unknown_0_; unsigned short unknown_4_; unsigned short unknown_6_; };
struct OAMAllocation_ov031_02222ce4 { unsigned char unknown_0_[8]; OAMEntry_ov031_0223bcc8* pOAMEntries_8_; unsigned char oamCount_c_; };
extern "C" void SetSpritePriority_ov031_0223bcc8(OAMAllocation_ov031_02222ce4* sprite, int entryIndex, int priority);

extern "C" void SetSpritePosition_ov031_0223bbd8(void* sprite, int entryIndex, int x, int y);

extern unsigned short data_ov031_02248ac8[];
extern unsigned short data_ov031_02248aca[];

struct Struct_ov031_0222506c_2 { unsigned char unknown_0_[0x114]; Struct_ov031_02222c18* pCursorSprite_114_; unsigned char unknown_118_[0x121 - 0x118]; signed char cursorKeyIndex_121_; };
extern Struct_ov031_0222506c_2* gKeyboard_ov031_02250bfc;

// USA: PlaceKeyboardCursor_ov031_0222506c
extern "C" ARM void PlaceKeyboardCursor_ov031_0222506c(void) {
	Struct_ov031_0222506c_2* keyboard = gKeyboard_ov031_02250bfc;
	signed char cursorKeyIndex = keyboard->cursorKeyIndex_121_;
	char cursorSpriteId;
	switch (cursorKeyIndex) {
	case 0x2f: cursorSpriteId = 'B'; break;
	case 0x30: cursorSpriteId = 'A'; break;
	case 0x31: cursorSpriteId = 'C'; break;
	case 0x32: cursorSpriteId = 'A'; break;
	case 0x33:
	case 0x34: cursorSpriteId = 'E'; break;
	default: cursorSpriteId = '@'; break;
	}

	Struct_ov031_0222506c* cursorOAMEntry = GetSpriteOAMEntry_ov031_0223baa0(keyboard->pCursorSprite_114_, 0);
	CopySpriteOAMEntries_ov031_0223bdb0(0, cursorSpriteId, (int)cursorOAMEntry);

	SetSpritePriority_ov031_0223bcc8((OAMAllocation_ov031_02222ce4*)gKeyboard_ov031_02250bfc->pCursorSprite_114_, -1, 2);

	int cursorPositionOffset = gKeyboard_ov031_02250bfc->cursorKeyIndex_121_ * 2;
	unsigned short cursorX = data_ov031_02248ac8[cursorPositionOffset];
	unsigned short cursorY = data_ov031_02248aca[cursorPositionOffset];
	SetSpritePosition_ov031_0223bbd8(gKeyboard_ov031_02250bfc->pCursorSprite_114_, -1, cursorX, cursorY);
}
