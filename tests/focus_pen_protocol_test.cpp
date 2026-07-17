#include "../focus_pen_pro_protocol.hpp"

#include <cassert>

int main()
{
	assert(focusPenProPinchLevelCommand(1).toHex() == "5c04005a002d");
	assert(focusPenProPinchLevelCommand(3).toHex() == "5c04010e0087");
	assert(focusPenProPinchLevelCommand(5).toHex() == "5c0401c200e1");
	assert(focusPenProPinchLevelCommand(0) ==
	       focusPenProPinchLevelCommand(1));
	assert(focusPenProPinchLevelCommand(6) ==
	       focusPenProPinchLevelCommand(5));
}
