#include <stdio.h>
#include <stdbool.h>
#include <windows.h>
#include <conio.h>
int function(char z,int x, int y) {
    if (z == 'f'){
        x = x-y;
    }
    return x;
}
void printWithDelay(const char *text) {
    while (*text) {
        putchar(*text++);
        fflush(stdout);
        #ifdef _WIN32
            Sleep(20); // Sleep for 50 milliseconds on Windows
        #endif
    }
    putchar('\n'); // Print a newline at the end
}


int next_seq(){
char decision;
const char *message ="A Mysterious man wakes you up\nMysterious man: That was a really bad dream you had\n";
printWithDelay(message);
printf("Press s: Who are you, Press f: Where am I\n");
  while ((getchar()) != '\n');
    scanf("%c", &decision);
 if (decision == 's'){
    printf("The man explains who he is.\n");
    printWithDelay("Lee: My name is Lee, You've been out for quiet some time, let me give you something to eat.\n");
    printf("press any key a-z\n");
    while((getchar()) != '\n');
    scanf("%c", &decision);
    printf("This is the end of the Demo");
 }
 else if (decision =='f'){
    printf("The man explains your surroundings.\n");
    printWithDelay("Mysterious man: You're inside my house and in here you'll be safe from the zombies outside.\n");
    printf("press any key a-z\n");
    while((getchar()) != '\n');
    scanf("%c", &decision);
    printf("This is the end of the Demo");
 }
}


void timer(int sec){
    char decision;
    int z;
    bool cont=false;
    for (z=sec;z>0;z--){
        printf("\rTime left: %d second", z);
        fflush(stdout);
        Sleep(300);
         if (_kbhit()) {
            decision = _getch();
            if (decision == 'd') {
            printf("(Now press p to PUNCH!)");
                for(z=sec;z>0;z--){
                    printf("\rTime left: %d second", z);
                    fflush(stdout);
                    Sleep(300);
                    if (_kbhit()){
                        decision = _getch();
                        if (decision == 'p'){
                            printWithDelay("\nYou have beaten up the stranger,\n but due to your lack of stamina you pass out\n");
                            cont = true;
                            break;
                        }
                    }
                }
                break;
            }
        }
    }
    if (cont == true){
        next_seq();
    }
    else{
    printf("\rYou were stabbed!               \n");
    printf("Game over!");
    }
}

void clearInputBuffer() {
    int ch;
    while ((ch = getchar()) != '\n' && ch != EOF);
}

int i;
int main() {
    int number;
    char decision;
    int i =10;
    while(1){
    printf("\nStuck in Dreams \nVersion 0.1 WIP\n");
    printf("Enter the number 4 to start\n");
    int t = scanf("%d", &number);
    if (t != 1 && number != 4){
        printf("Invalid input.\n");
        clearInputBuffer();
        continue;
    }
        const char *message= "You see a bright light, as you open your eyes. \n" 
        "You look around and you see two doors which one do you pick?\n"
        "Press f for the first door and press s for the second one.\n";
        printWithDelay(message);
        while ((getchar()) != '\n');
        scanf("%c", &decision);
        if (decision == 'f'){
            const char *message2= "An ocean wave sweeps you up and you start to drown.\n"
            "Press s to swim to shore, press f to get on the boat\n";
            printWithDelay(message2);
            while ((getchar()) != '\n');
            scanf("%c", &decision);
            if (decision == 'f'){
                printWithDelay("You got on the boat, but there were multiple people onboard, one of them shoots you.\n You begin to bleed out.");
                printf("Game over!");
            }
            else if (decision == 's'){
                int count =10;
                printf("press f repeatedly to swim to the shore\n");
                while(count>3){
                scanf("%c\n", &decision);
                count = function('f', count, 1);
                }
                if (count <= 3){
                    printWithDelay("You managed to reach the shore, but due to you low stamina, you pass out.");
                    next_seq();
                }
            }
        }
        else if (decision == 's'){
            const char *message3= "Stranger: Get over here!\n" "A stranger approaches you with killing intent.\n" "Press s to run or press f to fight\n";
            printWithDelay(message3);
            while ((getchar()) != '\n');
            scanf("%c", &decision);
            if (decision =='s'){
                printf("press the f button until the number reaches 3\n");
                while(i>3){
                scanf("%c\n", &decision);
                if (decision =='f'){
                i = function('f', i, 1);
                printf("%d\n",i);
                }
                }
                if (i <= 3){
                    const char *message4 = "you got away, but due to your lack of stamina you pass out\n";
                    printWithDelay(message4);
                    next_seq();
                }
            }
            else if (decision == 'f'){
                printf("Quickly press d to DODGE!\n");
                int dura = 10;
                timer(dura);
            }
        }
    else {
        printf("try again \n");
        while ((getchar()) != '\n');}
    
    }
    return 0;
}