#include <globaldefs.h>

extern "C" void QueueMenuScriptEntry_ov011_021848a0(int menu, int entryId);

// USA: QueueTreasureMapMenuReturnToListEntry_ov004_02165bd0
extern "C" ARM int QueueTreasureMapMenuReturnToListEntry_ov004_02165bd0(int menu) {
	QueueMenuScriptEntry_ov011_021848a0(menu, 0x75);
	return 0;
}
