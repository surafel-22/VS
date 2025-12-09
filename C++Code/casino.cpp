#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>
using namespace std;

int main(){

    srand(time(0));
    cout<<"      WELCOME TO THE CASINO GUESSING GAME !      "<<endl;
    string PlayerName;
    int balance;
    int BettingAmount;
    int guess;
    int dice;
    char choice;

    cout<<"Please enter your name: ";
    cin>>PlayerName;
    cout<<endl;

    cout<<"Hi "<<PlayerName<<"! How much money are you starting with?$";
    cin>>balance;
    cout<<endl;

    do{
    
    cout<<"Current balance is $"<<balance<<endl;


    do{
        cout<<"enter your betting amount $: ";
        cin>>BettingAmount;

        if (BettingAmount > balance){
            cout<<"Betting amount exceeds current balance. Please enter a valid amount."<<endl;
        }
        else if (BettingAmount <= 0){
            cout<<"betting amount must be greater than zero. please enter a valid amount ."<<endl;
        }

    }while (BettingAmount > balance || BettingAmount <= 0);

    // updated with do while loop that performs input validation for guess
    do{cout<<"guess a number between 1 to 10: ";
    cin>>guess;
    if (guess < 1||guess > 10){
        cout<<"enter another number between 1 to 10. "<<endl;
    }
    }while (guess < 1 || guess > 10);

    dice = rand() % 10 + 1;
    if (guess == dice){
        cout <<"congra You won !"<<endl;
        cout<<"the secret number was "<<dice<<endl;
        balance = balance + (BettingAmount * 10);
        cout<<"you won $"<<(BettingAmount*10)<<"!"<<endl;
        cout<<"your new balance is $ "<<balance<<endl;}
    else {
        cout<<"sorry , You lost this round . "<<endl;
        cout<<"the secret number was "<<dice<<endl;
        balance -=BettingAmount;
        cout<<"you lost $ "<<BettingAmount<<endl;
        cout<<"your balance is $"<<balance<<endl;
    }
    

    cout<<endl<<"Do you want to play again ?(y/n):";
    cin>>choice;
    cout<<endl;
    }while (choice == 'y'|| choice == 'Y');
    

    return 0;

}

