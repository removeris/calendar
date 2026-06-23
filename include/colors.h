#ifndef COLORS_H
#define COLORS_H

enum COLOR {
	WHITE,
	RED,
	BLACK,
	NONE  
};

#ifdef _WIN32

#include <windows.h>


#define FOREGROUND_WHITE FOREGROUND_RED | FOREGROUND_GREEN | FOREGROUND_BLUE
#define BACKGROUND_WHITE BACKGROUND_RED | BACKGROUND_GREEN | BACKGROUND_BLUE

void color_text_reset(HANDLE hConsole);
void color_text(HANDLE hConsole, enum COLOR fg_color, enum COLOR bg_color);

#elif __linux__

void color_text_reset();
void color_text(enum COLOR fg_color, enum COLOR bg_color);

#endif

#endif
