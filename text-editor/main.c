#include <stdio.h>
#include <ncurses.h>
#include <stdlib.h>

int main() {
    initscr();
    noecho();
    cbreak();
    keypad(stdscr, TRUE);

    printw("Text Editor - Press 'q' to quit\n");
    refresh();

    while (1) {
        int ch = getch();
        if (ch == 'q') break;
        if (ch == KEY_RESIZE) {
            clear();
            printw("Text Editor - Press 'q' to quit\n");
            refresh();
        }
    }

    endwin();
    return 0;
}
