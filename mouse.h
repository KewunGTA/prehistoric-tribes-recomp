// Mouse controls. Coordinates are in game pixels (240x320).
#pragma once
struct J_f;
enum { MOUSE_MOVE, MOUSE_LDOWN, MOUSE_LUP, MOUSE_RDOWN, MOUSE_MDOWN, MOUSE_WHEEL, MOUSE_LEAVE };
void mousePost(int kind, int x, int y, int wheelDelta);
bool mouseCursor(int& x, int& y, bool& pressed);
void mouseMenuLayout(int screen, int firstY, int step, int count);
void mouseTick(J_f* game);
