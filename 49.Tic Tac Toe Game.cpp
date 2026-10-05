#include<iostream>
#include<ctime>
using namespace std;
void drawBoard(char *space);
void playerMove(char *space, char player);
void ComputerMove(char *space, char computer);
bool checkWinner(char *space, char player, char computer);
bool checkTie(char *space);

int main(){
    char spaces[9] = {' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' '};
    char player = 'X';
    char computer = 'O';
    bool running = true;

    drawBoard(spaces);
    while(running){
        playerMove(spaces, player);
        drawBoard(spaces);
        if(checkWinner(spaces, player, computer)){
            running = false;
            break;
        }

        ComputerMove(spaces, computer);
        drawBoard(spaces);
        if(checkWinner(spaces, player, computer)){
            running = false;
            break;
        }

    }


    return 0;
}
void drawBoard(char *spaces){
    cout << "     |     |     \n";
    cout << "  " << spaces[0] << "  |  " << spaces[1] << "  |  " << spaces[2] << "  \n";
    cout << "_____|_____|______\n";
    cout << "     |     |     \n";
    cout << "  " << spaces[3] << "  |  " << spaces[4] << "  |  " << spaces[5] << "  \n";
    cout << "_____|_____|______\n";
    cout << "     |     |     \n";
    cout << "  " << spaces[6] << "  |  " << spaces[7] << "  |  " << spaces[3] << "   \n";
    cout << "     |     |     \n";

}
void playerMove(char *spaces, char player){
    int number ;
    do{
        cout << "Enter a spot to place a marker (1-9): ";cin >> number;
        number--;
        if(spaces[number] == ' '){
            spaces[number] = player;
            break;
        }
    }while(number > 0 || number < 8);
}
void ComputerMove(char *spaces, char computer){
    int num;
    srand(time(0));
    while(true){
        num = rand() % 9;
        if(spaces[num] == ' '){
            spaces[num] = computer;
            break;
        }
    }
}
bool checkWinner(char *spaces, char player, char computer){
    if(spaces[0] != ' ' && (spaces[0] == spaces[1]) && (spaces[1] == spaces[2])){
        spaces[0] == player ? cout << "You Win\n" : cout << "You lose\n";
    }
    else if(spaces[3] != ' ' && (spaces[3] == spaces[4]) && (spaces[4] == spaces[5])){
        spaces[3] == player ? cout << "You Win\n" : cout << "You lose\n";
    }
    else if(spaces[6] != ' ' &&  (spaces[6] == spaces[7]) && (spaces[7] == spaces[8])){
        spaces[6] == player ? cout << "You win\n" : cout << "You lose\n";
    }
    else if(spaces[0] != ' ' && (spaces[0] == spaces[3]) && (spaces[3] == spaces[6])){
        spaces[0] == player ? cout << "You Win\n" : cout << "You lose\n";
    }
    else if(spaces[1] != ' ' && (spaces[1] == spaces[4]) && (spaces[4] == spaces[7])){
        spaces[1] == player ? cout << "You Win\n" : cout << "You lose\n";
    }
    else if(spaces[2] != ' ' && (spaces[2] == spaces[5]) && (spaces[5] == spaces[8])){
        spaces[2] == player ? cout << "You win\n" : cout << "You lose\n";
    }
    else if(spaces[3] != ' ' && (spaces[3] == spaces[6]) && (spaces[6] == spaces[9])){
        spaces[3] == player ? cout << "You Win\n" : cout << "You lose\n";
    }
    else if(spaces[1] != ' ' && (spaces[1] == spaces[5]) && (spaces[5] == spaces[9])){
        spaces[1] == player ? cout << "You Win\n" : cout << "You lose\n";
    }
    else if(spaces[3] != ' ' && (spaces[3] == spaces[5]) && (spaces[5] == spaces[7])){
        spaces[3] == player ? cout << "You Win\n" : cout << "You lose\n";
    }
    return 0;
}
bool checkTie(char *spaces){
    for(int i = 0; i < 9; i++){
        if(spaces[i] == ' '){
            return false;
        }
    }
    cout << "It's a Tie!" << endl;
    return true;
}
