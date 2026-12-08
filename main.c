#include <stdio.h>
#include "save.h"

int main(void){
    int choice;

    while (1){
    printf("\n");
    printf("========================================\n");
    printf("            GAME SAVE MANAGER           \n");
    printf("========================================\n");
    printf("\n");

    printf("  1. Create Player\n");
    printf("  2. Display Players\n");
    printf("  3. Search Player\n");
    printf("  4. Update Player\n");
    printf("  5. Delete Player\n");
    printf("  6. Count Players\n");
    printf("  7. Exit\n");

    printf("\n----------------------------------------\n");
    printf("Enter your choice (1-7): ");

    if (scanf("%d", &choice) != 1){
        printf("\nInvalid input! Please enter a number from 1 to 7.\n");

     while (getchar() != '\n'){
                /* Clear invalid input */
     }

     continue;
    }

        switch (choice)
        {
    case 1:
      printf("\n[ CREATE PLAYER ]\n");
      createPlayer();
      break;

    case 2:
      printf("\n[ DISPLAY PLAYERS ]\n");
      displayPlayer();
      break;

    case 3:
      printf("\n[ SEARCH PLAYER ]\n");
      searchPlayer();
      break;

    case 4:
      printf("\n[ UPDATE PLAYER ]\n");
      updatePlayer();
      break;

    case 5:
      printf("\n[ DELETE PLAYER ]\n");
      deletePlayer();
      break;

    case 6:
      printf("\n[ PLAYER COUNT ]\n");
      countPlayers();
      break;

    case 7:
      printf("\nExiting Game Save Manager...\n");
      return 0;

    default:
      printf("\nInvalid choice! Please select 1-7.\n");
      break;
        }
    }
}