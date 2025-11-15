#include <iostream>
using namespace std;
char board[3][3] = {{'1','2','3'},{'4','5','6'},{'7','8','9'}};
char turn = 'X';
int row, column;
bool draw = false;

void disp_board(){
	system("cls");
	cout<<"Tic Tac Toe Game \n";	
	cout<<"     |     | 	\n"; 
	cout<<"  "<<board[0][0]<<"  |  "<<board[0][1]<<"  |  "<<board[0][2]<<"  \n"; 
	cout<<"_____|_____|_____\n"; 
	cout<<"     |     | 	\n"; 
	cout<<"  "<<board[1][0]<<"  |  "<<board[1][1]<<"  |  "<<board[1][2]<<"  \n"; 
	cout<<"_____|_____|_____\n";
	cout<<"     |     |	    \n";
	cout<<"  "<<board[2][0]<<"  |  "<<board[2][1]<<"  |  "<<board[2][2]<<"	\n"; 
	cout<<"     |     | 	\n"; 
}

void player_turn(){
	int choice;
	if (turn == 'X')
	cout<<"player 1 [x] turn: ";
	if (turn == 'O')
	cout<<"player 2 [O] turn: ";
	cin>>choice;
	
	switch(choice){
		case 1: row =0; column =0; break;	
		case 2: row =0; column =1; break;
		case 3: row =0; column =2; break;	
		case 4: row =1; column =0; break;	
		case 5: row =1; column =1; break;
		case 6: row =1; column =2; break;			
		case 7: row =2; column =0; break;	
		case 8: row =2; column =1; break;
		case 9: row =2; column =2; break;	
		default: cout<<"invalid number \n";
	}	
	if (turn == 'X' && board[row][column] !='X' && board [row] [column] !='O')
	{
		board[row][column] = 'X';
		turn = 'O';
	}
	else if (turn == 'O'&& board[row][column] !='X' && board [row] [column] !='O')
	{
		board[row][column] = 'O';
		turn = 'X';
	}
	else 
	{
		cout<<"Box already filled... Please Try again";
		cin.get();
		cin.get();
	}
		disp_board();
	}	
	
bool gameover(){
	//check winning
	for(int i=0; i<3; i++)
	if(board[i][0] == board [i][1] && board[i][0] == board [i][2] || board[0][i] == board [1][i] && board[0][i] == board [2][i])
	return false;
	
	if (board[0][0] == board [1][1] && board [0][0] == board[2][2] || board[0][2] == board[1][1] && board [0][0] == board [2][0])
	return false;
	
	//if any box is left unfilled
	for(int i=0; i<3; i++)
	for(int j=0; j<3; j++)
	if(board[i][j] !='X' && board[i][j] != 'O' || board[0][i] == board [1][i] && board[0][i] == board [2][i])
	return true;
	
	draw = true;
	return false;
}

void restart();

int main(){
	while(gameover())
	{
	disp_board();
	player_turn();
	gameover();
	}
	
	if (turn == 'O' && draw == false)
	cout<<"Player1 [X] Wins!";
	else if (turn == 'X' && draw == false)
	cout<<"Player2 [O] Wins!";
	else
	cout<<"The game ended in Draw";
	
	restart();
	}
	
void restart(){
	char yesorno;
	cout<<"\nDo you want to restart the game? Y/N: ";
	cin>>yesorno;
	if (yesorno == 'Y'){
		char resetBoard[3][3] = {{'1','2','3'},{'4','5','6'},{'7','8','9'}};
		for(int i=0;i<3;i++)
		for(int j=0;j<3;j++)
			board[i][j] = resetBoard[i][j];

		turn = 'X';
		draw = false;

		main();
	}
	else
	cout<<"The game ended.";
}


