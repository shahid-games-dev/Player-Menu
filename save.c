#include <stdio.h>
#include "save.h"

int idExists(int id){
   FILE *fp;
   player temp;

   fp=fopen("player.dat","rb");
   if(fp==NULL){
      return 0;
   }

   while(fread(&temp,sizeof(player),1,fp)==1){
      if(temp.id==id){
         fclose(fp);
         return 1;
      }
   }

   fclose(fp);
   return 0;
}

void createPlayer(void){
   player pl;
   FILE *fp;
   int exists;

   do{
      printf("Enter ID: ");

      if(scanf("%d",&pl.id)!=1){
         printf("Invalid ID! Please enter a number.\n");

         while(getchar()!='\n'){
         }

         continue;
      }

      exists=idExists(pl.id);

      if(exists){
         printf("ID %d already exists! Please enter another ID.\n",pl.id);
      }

   }while(exists);

   printf("Enter Player Name: ");
   scanf("%29s",pl.name);

   printf("Enter Level: ");
   scanf("%d",&pl.level);

   printf("Enter Health: ");
   scanf("%d",&pl.health);

   printf("Enter Coins: ");
   scanf("%d",&pl.coins);

   fp=fopen("player.dat","ab");

   if(fp==NULL){
      printf("Error opening player file!\n");
      return;
   }

   if(fwrite(&pl,sizeof(player),1,fp)!=1){
      printf("Error saving player!\n");
      fclose(fp);
      return;
   }

   fclose(fp);

   printf("\nPlayer created successfully!\n");
}

void displayPlayer(void){
   int option;
   FILE *fp;
   player pl;

   printf("Display all players?\n");
   printf("1. Yes\n");
   printf("0. No\n");
   printf("Enter choice: ");

   if(scanf("%d",&option)!=1){
      printf("Invalid input! Returning to menu.\n");

      while(getchar()!='\n'){
      }

      return;
   }

   if(option!=1){
      printf("Returning to menu...\n");
      return;
   }

   fp=fopen("player.dat","rb");

   if(fp==NULL){
      printf("No players available. Create a player first.\n");
      return;
   }

   printf("\n========================================\n");
   printf("             ALL PLAYERS\n");
   printf("========================================\n");

   while(fread(&pl,sizeof(player),1,fp)==1){
      printf("ID:   %d\n",pl.id);
      printf("Name: %s\n",pl.name);
      printf("----------------------------------------\n");
   }

   fclose(fp);
}

void searchPlayer(void){
   int searchID;
   FILE *fp;
   player pl;

   printf("Enter player ID: ");

   if(scanf("%d",&searchID)!=1){
      printf("Invalid ID!\n");

      while(getchar()!='\n'){
      }

      return;
   }

   fp=fopen("player.dat","rb");

   if(fp==NULL){
      printf("No players available. Create a player first.\n");
      return;
   }

   while(fread(&pl,sizeof(player),1,fp)==1){
      if(searchID==pl.id){
         printf("\n========================================\n");
         printf("            PLAYER DETAILS\n");
         printf("========================================\n");

         printf("ID:     %d\n",pl.id);
         printf("Name:   %s\n",pl.name);
         printf("Level:  %d\n",pl.level);
         printf("Health: %d\n",pl.health);
         printf("Coins:  %d\n",pl.coins);

         printf("========================================\n");

         fclose(fp);
         return;
      }
   }

   printf("Player not found!\n");

   fclose(fp);
}

void updatePlayer(void){
   FILE *fp;
   player pl;
   int searchID;

   printf("Enter player ID: ");

   if(scanf("%d",&searchID)!=1){
      printf("Invalid ID!\n");

      while(getchar()!='\n'){
      }

      return;
   }

   fp=fopen("player.dat","rb+");

   if(fp==NULL){
      printf("No players available. Create a player first.\n");
      return;
   }

   while(fread(&pl,sizeof(player),1,fp)==1){
      if(searchID==pl.id){
         printf("\nPlayer found!\n\n");

         printf("Enter new name: ");
         scanf("%29s",pl.name);

         printf("Enter new level: ");
         scanf("%d",&pl.level);

         printf("Enter new health: ");
         scanf("%d",&pl.health);

         printf("Enter new coins: ");
         scanf("%d",&pl.coins);

         if(fseek(fp,-(long)sizeof(player),SEEK_CUR)!=0){
            printf("Error moving file position!\n");
            fclose(fp);
            return;
         }

         if(fwrite(&pl,sizeof(player),1,fp)!=1){
            printf("Error updating player!\n");
            fclose(fp);
            return;
         }

         printf("\nPlayer updated successfully!\n");

         fclose(fp);
         return;
      }
   }

   printf("Player not found!\n");

   fclose(fp);
}

void deletePlayer(void){
   FILE *fp;
   FILE *temp;
   player pl;
   int searchID;
   int found=0;

   printf("Enter ID for deleting a player: ");

   if(scanf("%d",&searchID)!=1){
      printf("Invalid ID!\n");

      while(getchar()!='\n'){
      }

      return;
   }

   fp=fopen("player.dat","rb");

   if(fp==NULL){
      printf("No players available. Create a player first.\n");
      return;
   }

   temp=fopen("temp.dat","wb");

   if(temp==NULL){
      printf("Error creating temporary file!\n");
      fclose(fp);
      return;
   }

   while(fread(&pl,sizeof(player),1,fp)==1){
      if(searchID==pl.id){
         found=1;
         continue;
      }

      if(fwrite(&pl,sizeof(player),1,temp)!=1){
         printf("Error writing temporary file!\n");

         fclose(fp);
         fclose(temp);
         remove("temp.dat");

         return;
      }
   }

   fclose(fp);
   fclose(temp);

   if(found==0){
      printf("Player not found!\n");
      remove("temp.dat");
      return;
   }

   if(remove("player.dat")!=0){
      printf("Error removing original player file!\n");
      remove("temp.dat");
      return;
   }

   if(rename("temp.dat","player.dat")!=0){
      printf("Error replacing player file!\n");
      return;
   }

   printf("Player deleted successfully!\n");
}

void countPlayers(void){
   FILE *fp;
   long size;
   long total;

   fp=fopen("player.dat","rb");

   if(fp==NULL){
      printf("No players available. Create a player first.\n");
      return;
   }

   if(fseek(fp,0,SEEK_END)!=0){
      printf("Error moving file position!\n");
      fclose(fp);
      return;
   }

   size=ftell(fp);

   if(size==-1L){
      printf("Error determining file size!\n");
      fclose(fp);
      return;
   }

   total=size/(long)sizeof(player);

   printf("Total players: %ld\n",total);

   fclose(fp);
}