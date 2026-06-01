#include<iostream>
#include<vector>
using namespace std;
/*vector<string> let bored(){
    return {
    " I am bored",
    "I have nothing to do",
    "Lets play make  a game that will be Tic Tac Toe"
    }
}*/ 
int main() {
    char board[3][3] = {
        {' ', ' ', ' '},
        {' ', ' ', ' '},
        {' ', ' ', ' '},
    };

    const char playerX = 'X';
    const char playerO = 'O';
    char currentPlayer = playerX;
    char winners = ' ';
    int r = -1;  //player didn't make a move yet
    int c = -1; 


     for(int i= 0; i < 9; i++){
    //print game board
        cout << "   |   |   " <<endl;
        cout << " " << board[0][0] << " | " << board[0][1] << " | " << board[0][2] <<endl;
        cout << "___|___|___" <<endl;
        cout << "   |   |   " <<endl;
        cout << " " << board[1][0] << " | " << board[1][1] << " | " << board[1][2]<<endl;
        cout << "___|___|___" <<endl;
        cout << "   |   |   " <<endl;
        cout << " " << board[2][0] << " | " << board[2][1] << " | " << board[2][2] <<endl;
        cout << "   |   |   " <<endl;
    
        if(winners != ' '){
            break;
        }

    //get player input
    cout << "Current Player is " << currentPlayer <<endl;

while(true){
        cout << "Enter r c from 0-2 for row and column: ";
        cin >> r >> c;
        if ( r < 0 || r > 2 || c < 0|| c> 2 ){
        cout<<"Invalid Index, try again!"<<endl;
        continue; // ← only continue if input is invalid
        }

        if(board[r][c] != ' '){
            cout<< "Cell is already taken, try again!" <<endl;
            continue;
        }else{
            break;
        }
    
    r= -1;
    c= -1;
    cin.clear(); //clear error flags
    cin.ignore(4, '\n'); //discard invalid inputs values
    //(skip to the new line\n up to 1000 char) already in input stream, so that it dosent affect the next input operation
    }
//break; // ← exit while loop if input is valid
  



//bool wins = "true";


board[r][c] = currentPlayer;

//row 
/*
for(int i=0;i<3; i++){
    if(board[i][0]== board[i][1] && board[i][1] == board[i][2]){
        cout<< " Player " << board[i][0] << "Wins the game!" << endl;
        return 0;
}
else if(board[1][0]== board[1][1] && board[1][1] == board[1][2]   ){
cout<< " Player " << board[1][0] << "Wins the game!" << endl;
return 0;
}
if(board[2][0]== board[2][1] && board[2][1] == board[2][2]   ){
cout<< " Player " << board[2][0] << "Wins the game!" << endl;
return 0;
}

//column 
if(board[0][0]== board[1][0] && board[1][0] == board[2][0]   ){
cout<< " Player " << board[0][0] << "Wins the game!" << endl;
return 0;
}
else if(board[0][1]== board[1][1] && board[1][1] == board[1][2]   ){
cout<< " Player " << board[0][1] << "Wins the game!" << endl;
return 0;
}
else if(board[0][2]== board[1][2] && board[1][2] == board[2][2]   ){
cout<< " Player " << board[0][2] << "Wins the game!" << endl;
return 0;
} */

for(int i = 0; i < 3; i++){
    if(board[i][0] != ' ' && board[i][0] == board[i][1] && board[i][1] == board[i][2]){
        cout << "Player " << currentPlayer << " Wins the game!" << endl;
        return 0;
    }
}

// ✅ Bug 2 fixed: column check is OUTSIDE the row loop
// Column check
for(int i = 0; i < 3; i++){
    if(board[0][i] != ' ' && board[0][i] == board[1][i] && board[1][i] == board[2][i]){
        cout << "Player " << currentPlayer << " Wins the game!" << endl;
        return 0;
    }
}

//diagonal
if(board[0][0] != ' ' && board[0][0]== board[1][1] && board[1][1] == board[2][2]   ){
cout<< " Player " << board[0][0] << " Wins the game!" << endl;
return 0;
}
if(board[0][2] != ' ' && board[0][2]== board[1][1] && board[1][1] == board[2][0]   ){
cout<< " Player " << board[0][2] << " Wins the game!" << endl;
return 0;
}

currentPlayer=  (currentPlayer == playerX) ? playerO : playerX;
     }
     cout << "It's a Draw!" << endl;
    return 0;
    }





/*
    str let player1= 'X';  
    str let player2= 'O';

    function setup(){
        createcanvas(400,400);
    }
}
    function draw(){
        background(220);
        let w= width /3;
        let h= height/ 3;
        for(let i=0; i<3; i++){
            for(let j=0; j<3; j++){
                
                let x= w* i;
                let y= h* j;
                let spot =board[i][j];
                textsize(32);
                text(spot, x, y);
            }
        }
    } */
