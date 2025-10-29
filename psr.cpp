#include <iostream>

#include <bits/stdc++.h>

using namespace std;

int checkwinner (char player1 , char player2 )
{
    if(player1==player2 ) return 0 ;

    if (player1 == 's' && player2== 'p' ||
        player1 =='r'&& player2=='s' ||
        player1 =='p' &&player2=='r')
        return 1 ;

    else return -1 ;

}
char getmove(int playernum)
{   char move ;
    cout<<"Player " << playernum<< " Enter your move ( s , p , r)"<<endl;
    do{
    cin>>move;
    move = (char)tolower(move);
    if (move!='p' && move!='s'&& move!='r'){
        cout<<"invalid move try again"<<endl;}
    }while(move!='p' && move!='s'&& move!='r');
    return move;
}
void totalscore (int score1 , int score2 )
{   cout<<"----------------------------------"<<endl;
    cout<<"Player 1 score is "<<score1<<endl;
    cout<<"Player 2 score is "<<score2<<endl;
    if (score1 > score2 )
    {
        cout<<"Player 1 is the overall winner"<<endl;
    }
    else if (score2 > score1 )
    {
        cout<<"Player 2 is the overall winner"<<endl;
    }
    else
        cout<<"It's overall tie!"<<endl;

}
void Game ()
{
    cout<<"----------------Rock Paper Scissors Game----------------"<<endl;
    cout<<"Enter r (Rock) , s(scissors) , p(paper) " <<endl;
    cout<<"Enter number of rounds you want : "<<endl;
    int rounds ;
    cin>>rounds ;
     int score1 =0 , score2 =0 ;
    for (int i =0  ; i< rounds ; i++)
    {
        cout<<"---------------Round "<<i+1<<"---------------"<<endl;
        char player1 = getmove(1);
        char player2 = getmove(2);

        int gamestate =checkwinner(player1 , player2);

        if (gamestate ==1)
        {
            cout<<"Player 1 wins this Round "<<endl;
            score1++;
        }
        else if (gamestate ==-1)
        {
            cout<<"Player 2 wins this Round "<<endl;
            score2++;
        }
        else
            cout<<"It's tie!"<<endl;
        cout<<endl;
    }

    totalscore(score1 , score2);

}

int main() {

    Game();




}
