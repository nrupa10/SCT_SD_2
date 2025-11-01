#include <iostream>
#include<ctime>
using namespace std;
int main()
{
    int score=0;
    int guess;
    srand(time(NULL));
    int randno=(rand()%100)+1;
    do{
        cout<<"Enter your guess: ";
        cin>>guess;
        if(guess>randno)
        {
            cout<<"Your guess is higher than random number"<<endl;
        }
        else if(guess<randno)
        {
             cout<<"Your guess is lower than random number"<<endl;
        }
        else
        {
            cout<<"Your guess is correct"<<endl;
        }
        score++;
    }while(randno!=guess);

    cout<<"Random Number is:"<<randno<<endl;
    cout<<"No of guesses : "<<score;
    return 0;
}