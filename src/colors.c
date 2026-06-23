#include "colors.h"

enum COLOR_TARGET {
	FOREGROUND,
	BACKGROUND
};

#ifdef _WIN32

void color_text_reset(HANDLE hConsole) {
	SetConsoleTextAttribute(hConsole, FOREGROUND_WHITE);
}

static int get_color_code(enum COLOR color, enum COLOR_TARGET target) {
	if (target == FOREGROUND) {
		switch (color) {
		case RED:
			return FOREGROUND_RED;
		case WHITE:
			return FOREGROUND_WHITE;
                case NONE:
			return 0;
		}
        }

        switch (color) {
        case RED:
		return BACKGROUND_RED;
        case WHITE:
		return BACKGROUND_WHITE;
        case NONE:
		return 0;
        }

	return 0;
}

void color_text(HANDLE hConsole, enum COLOR fg_color, enum COLOR bg_color) {
	int fg_color_code = get_color_code(fg_color, FOREGROUND);
        int bg_color_code = get_color_code(bg_color, BACKGROUND);
        
	SetConsoleTextAttribute(hConsole, fg_color_code | bg_color_code);
}

#elif __linux__

#include <stdio.h>

void color_text_reset() {
	printf("\033[0m");
}

void color_text(enum COLOR fg_color, enum COLOR bg_color) {
	if (fg_color == WHITE) {
		printf("\033[37m");
	} else if (fg_color == RED) {
		printf("\033[31m");
	} else if (fg_color == BLACK) {
		printf("\033[30m");
	}

	if (bg_color == WHITE) {
		printf("\033[47m");
	}
	
}

#endif
