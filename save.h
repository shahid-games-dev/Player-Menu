#ifndef SAVE_H
#define SAVE_H
typedef struct{
    char name[30];
    int id;
    int level;
    int health;
    int coins;
}player;

int idExists(int id);
void createPlayer(void);
void displayPlayer(void);
void searchPlayer(void);
void updatePlayer(void);
void deletePlayer(void);
void countPlayers(void);

#endif