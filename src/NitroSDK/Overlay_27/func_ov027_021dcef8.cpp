#include <globaldefs.h>

extern "C" int SendWirelessData_020d59bc(int callback, int callbackData, int sendData, int size, int consoleMask, int receiverIndex, int arg6);
extern "C" void ReportMultibootCommandError_ov027_021dd0cc(int command, int commandResult);

// USA: SendMultibootPacketCommand_ov027_021dcef8
extern "C" ARM int SendMultibootPacketCommand_ov027_021dcef8(int callback, int packet, int packetSize, int arg3, unsigned short childMask) {
	int sendResult = SendWirelessData_020d59bc(callback, 0, packet, packetSize, childMask, 1, 3);
	ReportMultibootCommandError_ov027_021dd0cc(0xf, sendResult);
	return sendResult;
}
