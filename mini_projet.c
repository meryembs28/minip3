#include<stdio.h>
#include<string.h>
int main() {
     char saisi[200];
     printf(" ChatBot : bonjour ! comment tu sens Aujourd hui ? \n");
     printf("You : ");
     fgets(saisi , 200 , stdin);
     if (strstr(saisi, "heureux" ) != 0) {
            const char r_positives[100] = {
                "super !   ",
            };
            printf("ChatBot: %s\n", r_positives);
        }
     else if (strstr(saisi, "triste" ) != 0) {
            const char r_negatives[100] = {
                " c'est pas grave , Demain va etre mieux!   ",
            };
            printf("ChatBot: %s\n", r_negatives);
        }
    printf("You : ");
     fgets(saisi , 200 , stdin);
     if (strstr(saisi, "aide " ) != 0){
          printf ("ChatBot : Oui avec plaisir ! qu'est ce que tu veux? \n");
     }
     printf("You : ");
     fgets(saisi , 200 , stdin);
     if (strstr(saisi, "exit" ) != 0){
          printf ("ChatBot : Au revoir !");
     }

}