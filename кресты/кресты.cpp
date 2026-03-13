#include<iostream>
#include<vector>
#include<windows.h>

using namespace std;

short i;
short o;

bool pl1 = false;
bool pl2 = false;

bool hod = true;


vector<vector<int>> desk = {{0, 0, 0},
							{0, 0, 0}, 
							{0, 0, 0}};

void check(int a) {
	if (desk[1][1] == a) {
		if (desk[1][0] == a && desk[1][2] == a) {
			if (a == 1) { pl1 = true; }
			else { pl2 = true; }
		}
		else if (desk[0][1] == a && desk[2][1] == a) {
			if (a == 1) { pl1 = true; }
			else { pl2 = true; }
		}
		else if (desk[0][0] == a && desk[2][2] == a) {
			if (a == 1)
			{ pl1 = true; }
			else { pl2 = true; }
		}
		else if (desk[2][0] == a && desk[0][2] == a) {
			if (a == 1) { pl1 = true; }
			else { pl2 = true; }
		}
	}
	if(desk[0][0] == a && desk[0][1] == 1 && desk[0][2] == a){
		if (a == 1) { pl1 = true; }
		else { pl2 = true; }
	}
	else if (desk[2][0] == a && desk[2][1] == 1 && desk[2][2] == a) {
		if (a == 1) { pl1 = true; }
		else { pl2 = true; }
	}
	else if (desk[0][0] == a && desk[0][1] == 1 && desk[0][2] == a) {
		if (a == 1) { pl1 = true; }
		else { pl2 = true; }
	}
	else if (desk[0][0] == a && desk[1][0] == 1 && desk[2][0] == a) {
		if (a == 1) { pl1 = true; }
		else { pl2 = true; }
	}
}

void print() {
	for (int q = 0; q < 3; q++) {
		for (int w = 0; w < 3; w++) {
			if (desk[q][w] == 0) { cout << " - "; }
			else if (desk[q][w] == 1) { cout << " o "; }
			else if (desk[q][w] == 2) { cout << " * "; }
		}
		cout << endl;
	}
	cout << endl;
}

void enter() {
	cin >> i >> o;
	i = i - 1;
	o = o - 1;
	if (i < 3 && i >= 0 && o < 3 && o >= 0) {
		if (desk[i][o] == 0) {
			if (hod) {
				desk[i][o] = 1;
				print();
				check(1);
				hod = !hod;

			}
			else {
				desk[i][o] = 2;
				print();
				check(2);
				hod = !hod;
			}
		}
		else {
			cout << "try again" << endl;
			enter();
		}
	}
	else {
		cout << "try again" << endl;
		enter();
	}
}



int main() {
	byte c = 0;
	cout << "krestiki noliki" << endl << "to play you need to enter 2 numbers, from 1 to 3" << endl << "1st is line, 2nd is column" << endl << "the game for 2 players" << endl << endl;
	print();
	while (!pl1 && !pl2 && c <= 8) {
		enter();
		c++;
	}
	if (pl1){
		cout << "player 1 win!";
	}
	else if(pl2){
		cout << "player 2 win!";
	}
	else {
		cout << "nobody won";
	}
	Sleep(1500);
	return 0;
}