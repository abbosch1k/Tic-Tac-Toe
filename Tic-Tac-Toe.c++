#include <iostream>
using namespace std;

char board[3][3]={{'1','2','3'},{'4','5','6'},{'7','8','9'}};

void printBoard(){
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++) cout<<board[i][j]<<" ";
        cout<<"\n";
    }
}

bool checkWin(char p){
    for(int i=0;i<3;i++) if(board[i][0]==p&&board[i][1]==p&&board[i][2]==p) return true;
    for(int j=0;j<3;j++) if(board[0][j]==p&&board[1][j]==p&&board[2][j]==p) return true;
    if(board[0][0]==p&&board[1][1]==p&&board[2][2]==p) return true;
    if(board[0][2]==p&&board[1][1]==p&&board[2][0]==p) return true;
    return false;
}

int main(){
    int move; char player='X';
    for(int t=0;t<9;t++){
        printBoard();
        cout<<"Player "<<player<<", choose: ";
        cin>>move;
        int r=(move-1)/3, c=(move-1)%3;
        if(board[r][c]=='X'||board[r][c]=='O'){ cout<<"Busy!\n"; t--; continue; }
        board[r][c]=player;
        if(checkWin(player)){ printBoard(); cout<<"Player "<<player<<" wins!\n"; return 0; }
        player=(player=='X'?'O':'X');
    }
    printBoard();
    cout<<"Draw!\n";
}
