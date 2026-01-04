#include <iostream>
#include <string>
#include <conio.h>
#include <iomanip>
using namespace std;

int main() {
	string name1;
	string name2;
	char answer = 'y';
	int x = 0, y = 0, ch = 0;
	char one = ' ', two = ' ', three = ' ', four = ' ', five = ' ', six = ' ', seven = ' ', eight = ' ', nine = ' ', ten = ' ';
	int turn = 1;
	bool done = false;

	cout << "first player is:"; //enter first player's name
	cin >> name1;
	cout << "second player is:";//enter second player's name
	cin >> name2;
	cout << endl;
	while (true) {
		//check whether the players want to play again or not
		if (done) {
			one = ' '; two = ' '; three = ' '; four = ' '; five = ' '; six = ' '; seven = ' '; eight = ' '; nine = ' ';
			cout << "score is " << name1 << " " << x << " and " << name2 << " " << y << endl << endl;
			cout << "wanna play again?\n";
			cin >> answer;
			if (answer != 'y')
				break;
			system("cls");
			done = false;
		}

		cout << name1 << " is X and starts and " << name2 << " is Y\nGO!!!!!\n\n";

		ch = _getch();

		if (ch == 49) {
			if (one == ' ') {
				if (turn == 1) {
					one = 'X';
					turn--;
				}
				else {
					one = 'Y';
					turn++;
				}
			}
		}

		if (ch == 50) {
			if (two == ' ') {
				if (turn == 1) {
					two = 'X';
					turn--;
				}
				else {
					two = 'Y';
					turn++;
				}
			}
		}

		if (ch == 51) {
			if (three == ' ') {
				if (turn == 1) {
					three = 'X';
					turn--;
				}
				else {
					three = 'Y';
					turn++;
				}
			}
		}

		if (ch == 52) {
			if (four == ' ') {
				if (turn == 1) {
					four = 'X';
					turn--;
				}
				else {
					four = 'Y';
					turn++;
				}
			}
		}

		if (ch == 53) {
			if (five == ' ') {
				if (turn == 1) {
					five = 'X';
					turn--;
				}
				else {
					five = 'Y';
					turn++;
				}
			}
		}

		if (ch == 54) {
			if (six == ' ') {
				if (turn == 1) {
					six = 'X';
					turn--;
				}
				else {
					six = 'Y';
					turn++;
				}
			}
		}

		if (ch == 55) {
			if (seven == ' ') {
				if (turn == 1) {
					seven = 'X';
					turn--;
				}
				else {
					seven = 'Y';
					turn++;
				}
			}
		}

		if (ch == 56) {
			if (eight == ' ') {
				if (turn == 1) {
					eight = 'X';
					turn--;
				}
				else {
					eight = 'Y';
					turn++;
				}
			}
		}

		if (ch == 57) {
			if (nine == ' ') {
				if (turn == 1) {
					nine = 'X';
					turn--;
				}
				else {
					nine = 'Y';
					turn++;
				}
			}
		}

		cout << setw(5) << seven << "\t|" << setw(5) << eight << "\t|" << setw(5) << nine << endl;
		cout << setw(5) << four << "\t|" << setw(5) << five << "\t|" << setw(5) << six << endl;
		cout << setw(5) << one << "\t|" << setw(5) << two << "\t|" << setw(5) << three << endl;



		if (one != ' ' && two != ' ' && three != ' ' && four != ' ' && five != ' ' && six != ' ' && seven != ' ' && eight != ' ' && nine != ' ') {
			done = true;
		}
		if (one == 'X' && two == 'X' && three == 'X') {
			cout << name1 << " is the winner!!!\n";
			x++;
			done = true;
			continue;

		}
		else if (four == 'X' && five == 'X' && six == 'X') {
			cout << name1 << " is the winner!!!\n";
			x++;
			done = true;
			continue;
		}
		else if (seven == 'X' && eight == 'X' && nine == 'X') {
			cout << name1 << " is the winner!!!\n";
			x++;
			done = true;
			continue;
		}
		else if (seven == 'X' && five == 'X' && three == 'X') {
			cout << name1 << " is the winner!!!\n";
			x++;
			done = true;
			continue;
		}
		else if (nine == 'X' && five == 'X' && one == 'X') {
			cout << name1 << " is the winner!!!\n";
			x++;
			done = true;
			continue;
		}
		else if (seven == 'X' && four == 'X' && one == 'X') {
			cout << name1 << " is the winner!!!\n";
			x++;
			done = true;
			continue;
		}
		else if (eight == 'X' && five == 'X' && two == 'X') {
			cout << name1 << " is the winner!!!\n";
			x++;
			done = true;
			continue;
		}
		else if (nine == 'X' && six == 'X' && three == 'X') {
			cout << name1 << " is the winner!!!\n";
			x++;
			done = true;
			continue;
		}



		if (one == 'Y' && two == 'Y' && three == 'Y') {
			cout << name2 << " is the winner!!!\n";
			y++;
			done = true;
			continue;
		}
		else if (four == 'Y' && five == 'Y' && six == 'Y') {
			cout << name2 << " is the winner!!!\n";
			y++;
			done = true;
			continue;
		}
		else if (seven == 'Y' && eight == 'Y' && nine == 'Y') {
			cout << name2 << " is the winner!!!\n";
			y++;
			done = true;
			continue;
		}
		else if (seven == 'Y' && five == 'Y' && three == 'Y') {
			cout << name2 << " is the winner!!!\n";
			y++;
			done = true;
			continue;
		}
		else if (nine == 'Y' && five == 'Y' && one == 'Y') {
			cout << name2 << " is the winner!!!\n";
			y++;
			done = true;
			continue;
		}
		else if (seven == 'Y' && four == 'Y' && one == 'Y') {
			cout << name2 << " is the winner!!!\n";
			y++;
			done = true;
			continue;
		}
		else if (eight == 'Y' && five == 'Y' && two == 'Y') {
			cout << name2 << " is the winner!!!\n";
			y++;
			done = true;
			continue;
		}
		else if (nine == 'Y' && six == 'Y' && three == 'Y') {
			cout << name2 << " is the winner!!!\n";
			y++;
			done = true;
			continue;
		}

		else {
			if (done)
				cout << "tie!!!\n";
		}

	}
		return 0;
	}