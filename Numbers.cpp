#include <iostream>
#include <cstdlib>
#include <ctime>
#include <windows.h>
using namespace std;

void setColor(int color) {
	HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);
	SetConsoleTextAttribute(hConsole, color);
}

int main() { 
	setlocale(LC_ALL, "RU");
	srand(time(0));

	setColor(10); //выберите цвет

	unsigned long popitka = 0;
	bool start = false;
	long long procent;

	do {
		cout << "Напишите от 1 до ... (процент для srand): "; cin >> procent;
		if (procent <= 0)
		cout << "Неверный ввод!\n";

	} while (procent <= 0);

	long long usernum, randnum = 1 + rand() % procent;


	while (!start) {
		cout << "Введите число от 1 до " << procent << ": "; cin >> usernum;

		if (usernum < 1 || usernum > procent) {
			cout << "Неверный ввод! Число должно быть от 1 до " << procent << ".\n";
			continue;
		}

		if (usernum < randnum) {
			cout << "Число больше.\n";
			popitka++;
		}
		if (usernum > randnum) {
			cout << "Число меньше.\n";
			popitka++;
		}
		if (usernum == randnum) {
			cout << "Верно!\nТы угадал число " << randnum << endl << "Ты потратил " << popitka << " попыток(ки), чтобы угадать число от 1 до " << procent << endl;
			start = true;

		}
	} 

	system("pause");
	return 0;
}