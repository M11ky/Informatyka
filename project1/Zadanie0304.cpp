#include <iostream>
#include <array>
#include <cstdlib>
#include <ctime>
#include "ArraySrot.h"
using namespace std;

array< int, 6> tablica = {};

int main() {
	//losowanie tablicy
	srand(time(0));
	for (size_t i = 0; i < tablica.size(); i++)
	{
		tablica[i] = rand() % 101;
	}
	cout << "Tablica przed sortowaniem: " << endl;
	for (int i : tablica) {
		cout << i << endl;
	}
	arraysort(tablica, 1);
	arraysort(tablica, 0);
	return 0;
}