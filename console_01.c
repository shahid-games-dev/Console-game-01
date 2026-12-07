#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(){
int mode;
int secret_number;
int guess;
int guesses=0;

printf("==========Guess the number game==========\n");
printf("1. single player(1)\n");
printf("2. Play with friend(2)\n");
scanf("%d",&mode);

if(mode==1){
    // Single Player: Computer chooses number
     srand(time(0));
     secret_number=(rand()%100)+1;
     printf("\nsingle player mode started\n");
}
else if(mode==2){
    // Friend Mode: Player 1 chooses number
    printf("\nplay with friends mode started\n");
    printf("\n\nplayer 1 enter your number(1-100):  ");
    scanf("%d",&secret_number);
    printf("\n\n\n\n\nnow palyer 2 has to guess the number!!\n\n\n\n\n");

}
else{
    printf("invalid mode selected!!\n");
    return 0;
}
// Guessing loop (same for both modes)
    do {
        printf("Enter your guess: ");
        scanf("%d", &guess);
        guesses++;

        if (guess > secret_number) {
            printf("Lower number please!!\n");
        }
        else if (guess < secret_number) {
            printf("Higher number please!!\n");
        }
        else {
            printf("\n Correct!\n");
            printf("You guessed the number in %d attempts.\n", guesses);
        }

    } while (guess != secret_number);

return 0;
}