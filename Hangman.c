#include<stdio.h>
#include<stdlib.h>
#include<string.h>

const char *word[60]= {"pillow","guitar", "universe", "panda", "doctor", "pattern","elephant", "rainbow", "chocolate", "library","strawberry", "mountain", "computer", "penguin","keyboard", "giraffe", "sandwich","puzzle", "umbrella", "volcano", "butterfly", "football", "notebook", "island", "tiger", "camera", "bridge", "planet", "garden", "monkey", "lantern", "apple", "banana","rabbit","dinosaur","school","window","pencil","bottle","sunshine" ,"flower","cookie","diamond","rocket","castle","parrot" ,"summer","winter","dragon","pizza","donkey","market","laptop","orange","pocket","hospital", "spider","kettle","blanket","dolphin"};
void play(void);
void instructions(void);
void menu(void);
void hangman(int wrong);

void menu(void){
    int n;
    printf("====================================\n");
    printf("               Hangman              \n");
    printf("====================================\n");
    printf("1. Play\n");
    printf("2. Instructions\n");
    printf("3. Exit\n");
    printf("Your Choice:");
    scanf("%d", &n);
    if (n==1){
        play();
    }
    else if(n==2){
        instructions();
    }
    else if(n==3){
        printf("See you next time \\(> w <)/");
    }
    else{
        printf("Invalid Input\n");
        menu();
    }
}

void instructions(void){
    printf("=============How To Play=============\n");
    printf("- The computer picks a random word\n");
    printf("- You guess one letter at a time\n");
    printf("- Right guess: The letter appears on the word\n");
    printf("- Wrong guess: You lose one chance\n");
    printf("-You have 6 chances\n");
    printf("      Hope you enjoy it (= > w < =) \n");
    menu();
}

/*   O
    /|\
    / \*/

void hangman(int wrong){
    switch(wrong){
        case 0:
        printf("(= > v < =)");
        break;
        case 1:
        printf("\nO \n");
        break;
        case 2:
        printf("\nO\n|");
        break;
        case 3:
        printf("\n O\n/|\n");
        break;
        case 4:
        printf("\n O\n/|\\");
        break;
        case 5:
        printf("\n  O\n /|\\\n /\n");
        break;
        case 6:
        printf("\n O\n/|\\\n/ \\\n");
        printf("Better Luck Next Time (T w T)");
        break;
    }
    printf("\n===================================\n");
}

int check(char secret[], char display[], char guess){
int i;
int correct=0;
for (i=0;secret[i]!='\0';i++){
    if(secret[i]==guess){
        display[i]=guess;
        correct++;
    }
}
return correct;
}

void play(void){
    int i;
    char secret[20];
    int wrong=0;//wrong guesses
    char guess;
    char display[20];
    int used[26]={0};
    int length;
    printf("Enter a lucky number(=> w <=):");
    scanf("%d", &i);
    i=i%60;
    if(i<0){
        i=-i;
    }
    strcpy(secret, word[i]);
    length=strlen(secret);
    for(int x=0; x<=strlen(secret);x++){
    display[x]='_';
    }
    display[length]='\0';
    while(1){
        hangman(wrong);
        printf("Word:");
        for(int x=0;x<length;x++){
            printf("%c ", display[x]);
        }
        printf("\n");
        printf("GUESS(* w *)?:");
        scanf(" %c", &guess);
        if(guess>='A'&& guess<='Z'){
            guess=guess+32;
        }    
        if(guess<'a'|| guess>'z'){
            printf("Invalid input!!\nWe accept letters only\n(> ~ <)");
            continue;
        }
        if(used[guess-'a']==1){
            printf("You have already tried %c \n Try another `\\_(O_O)_/`",guess);
            continue;
        }
        used[guess-'a']=1;
        if(check(secret,display,guess)!=0){
            printf("CORRECT (^ w ^)b\n");
        }
        else{
            printf("WRONG (T w T)");
            wrong++;
        }
        if(strcmp(secret,display)==0){
            printf("\nYOU WON (/^ w ^)/*,:;'*':''\nThe word is %s\n",secret);
        break;
        }
        if(wrong==6){
            hangman(wrong);
            printf("YOU LOST (x ~ x)\nThe word is %s\n Better luck next time", secret);
            break;
        }
    }
}

int main(void){
    menu();

}