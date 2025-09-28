#include <ncurses.h>

const int width = 20;
const int height = 10;
char map[height][width + 1] = {
    "####################",
    "#.................#",
    "#..####..#####...#",
    "#................#",
    "#..##.......##...#",
    "#..##..#....##...#",
    "#.................#",
    "#..#####..#####..#",
    "#.................#",
    "####################"
};

int pacmanX = 1, pacmanY = 1;
int score = 0;

void drawMap() {
    clear();
    for (int i = 0; i < height; i++) {
        mvprintw(i, 0, "%s", map[i]);
    }
    mvprintw(pacmanY, pacmanX, "P");
    mvprintw(height, 0, "Score: %d", score);
    refresh();
}

void movePacman(int dx, int dy) {
    int newX = pacmanX + dx;
    int newY = pacmanY + dy;
    if (map[newY][newX] != '#') {
        if (map[newY][newX] == '.') {
            score++;
            map[newY][newX] = ' ';
        }
        pacmanX = newX;
        pacmanY = newY;
    }
}

int main() {
    initscr();
    noecho();
    curs_set(0);
    keypad(stdscr, TRUE);
    
    while (true) {
        drawMap();
        int ch = getch();
        if (ch == 'q') break;
        if (ch == KEY_UP) movePacman(0, -1);
        if (ch == KEY_DOWN) movePacman(0, 1);
        if (ch == KEY_LEFT) movePacman(-1, 0);
        if (ch == KEY_RIGHT) movePacman(1, 0);
    }
    
    endwin();
    return 0;
}
