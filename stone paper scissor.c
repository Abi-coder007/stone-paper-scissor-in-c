#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int main() {
    int user,computer;
    printf("Stone Paper Scissor Game Enjoy the game by playing\n");
    printf("0 = stone \n1 = paper \n2 = scissor\n");
    printf("Enter your choice:");
    scanf("%d",&user);
    
    if(user<0 || user>2) {
        printf("Invalied choice please enter any other like 0,1,2\n");
        return 0;
    }
    srand(time(0));
    computer = rand()%3;
    printf("Your choice:%d\n",user);
    printf("computer choice:%d\n",computer);
    if (user == computer) {
        printf("It's a draw!\n");
    } 
    else if ((user == 0 && computer == 2) || 
             (user == 1 && computer == 0) || 
             (user == 2 && computer == 1)) {
        printf("You win!\n");
    } 
    else {
        printf("Computer wins!\n");
    }
    return 0;
}
/*
Stone Paper Scissor Game Enjoy the game by playing
0 = stone 
1 = paper 
2 = scissor
Enter your choice:1
Your choice:1
computer choice:0
You win!
*/