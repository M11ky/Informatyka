#include <iostream>
#include <array>
#include <cstdlib>
#include <ctime>
#include "AnythingSort.h"
using namespace std;

array< int, 6> liczby = {};
array<string, 7> Samochody = { "BMW", "Mercedes", "Audi", "Volkswagen", "Porsche", "Ferrari", "Lamborghini" };

int main() {
	//losowanie tablicy
	srand(time(0));
	for (size_t i = 0; i < liczby.size(); i++)
	{
		liczby[i] = rand() % 101;
	}

	//wyświetlanie tablicy z liczbami
	cout << "Liczby przed sortowaniem: " << endl;
	for (int i : liczby) {
		cout << i << endl;
	}
	cout << endl << "Liczby po sortowaniu" << endl << "Rosnąco:" << endl << endl;
	AnythingSort(liczby, 1);
	cout << endl << "Liczby po sortowaniu" << endl << "Malejąco:" << endl << endl;
	AnythingSort(liczby, 0);

	//wyświetlanie tablic z samochodami
	cout << endl << "Samochody przed sortowaniem:" << endl;
	for (string samochod : Samochody) {
		cout << samochod << endl;
	}
	cout << endl << "Samochody po sortowaniu" << endl << "Alfabetycznie:" << endl <<endl;
	AnythingSort(Samochody, 1);
	cout << endl << "Samochody po sortowaniu" << endl << "Odwrotnie alfabetycznie:" << endl << endl;
	AnythingSort(Samochody, 0);

	return 0;
}
