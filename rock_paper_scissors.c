//Rock Paper scissors game
#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
#include <time.h>
#include <string.h>

int get_user_choice() ;
int get_computer_choice() ;
void print_each_option(int UserChoice , int ComputerChoice) ;
void play_full_round() ;

int main(){
    srand(time(NULL)) ;
    printf("*** Rock Paper scissors game ***\n") ;
    printf("rules :\n") ;
    printf("Each time you accept to play you will play 5 rounds to determine who are the champion !\n") ;
    bool is_running = true ; 
    
    while(is_running){
        char game[20] = "" ;
        printf("Do you want to play 5 rounds (Y/N) :") ;
        scanf("%19s" , game) ;

        if(strlen(game) != 1 ){ 
            printf("please enter (Y/N) 🚫🚫\n") ;
        }
        else {
            if(!strcmp(game,"Y") || !strcmp(game,"y")){
                play_full_round() ;
            }
            else if(!strcmp(game,"N") || !strcmp(game,"n") ){
                printf("Have a nice day !!") ;
                is_running = false ;
            }
            else {
                printf("Invalid input 🚫\n") ;
            }
        }
    }
    return 0 ;
}
int get_user_choice(){
    int choice = 0 ;

    do{
        while(getchar() != '\n') ;
        printf("\nChoose an option :\n") ;
        printf("1 - Rock\n") ;
        printf("2 - Paper\n") ;
        printf("3 - Scissors\n") ;
        printf("Enter your choice :") ;
        scanf("%d", &choice) ;
    }while(choice >3 || choice <1);

    return choice ;
}

int get_computer_choice(){
    return (rand() % 3 ) + 1 ;
}

void print_each_option(int UserChoice , int ComputerChoice){
    switch(UserChoice){
        case 1 :
            printf("You choose : Rock \n") ;
            break;
        case 2 :
            printf("You choose : Paper \n") ;
            break;
        case 3 :
            printf("You choose : Scissors \n") ;
            break;
    }
    switch(ComputerChoice){
        case 1 :
            printf("The computer choose : Rock \n") ;
            break;
        case 2 :
            printf("The computer choose : Paper \n") ;
            break;
        case 3 :
            printf("The computer choose : Scissors \n") ;
            break;
    }
}
void play_full_round(){
    int rounds = 5 ;
    int wins = 0 ;
    int losses = 0 ;
    int draws = 0 ; 
    // 1 --> Rock
    // 2 --> Paper 
    // 3 --> Scissors
    while(rounds > 0){
        rounds-- ;
        int choice = get_user_choice() ; 
        int computer = get_computer_choice() ;
        
        print_each_option(choice , computer) ;

        if (choice == computer){
            printf("It's a draw 🤝 \n") ;
            draws++ ;
        }
        else if ((choice == 1 && computer == 3 ) ||
                 (choice == 2 && computer == 1 ) ||
                 (choice == 2 && computer == 1 ) ){
            printf("You won 🥳✅ \n") ;
            wins++ ;
        }
        else {
            printf("You lose 😢❗️ \n") ;
            losses++ ;
        }
    }
    printf("------------ The result ------------\n");
    printf("wins : %d\n" , wins) ;
    printf("loses : %d\n" , losses) ;
    printf("draws : %d\n", draws ) ;
    if(wins > losses){
        printf("The winner in this round is You 🥳🥳\n") ;
    }
    else if(wins < losses ){
        printf("The winner in this round is the computer 😢 \n") ;
    }
    else{
        printf("Its a draw ❗️❗️\n") ;
    }
    printf("-----------------------------------\n") ;
}