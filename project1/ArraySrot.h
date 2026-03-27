#include <iostream>
#include <array>
using namespace std;

void arraysort(array<int, 6>& tablica1, bool f) {
	//sortowanie rosnąco

	int temp = 0;
	if (f) {
		cout << "rosnąco" << endl;

		for (size_t i = 0; i < tablica1.size() - 1; i++) {
			for (size_t j = 0; j < tablica1.size() - 1; j++) {
				if (tablica1[j] > tablica1[j + 1]) {
					temp = tablica1[j];
					tablica1[j] = tablica1[j + 1];
					tablica1[j + 1] = temp;
				}
				else {
					continue;
				}
			}
		}
	}
	//sortowanie malejąco
	else {
		cout << "maljąco" << endl;
		for (size_t i = 0; i < tablica1.size() - 1; i++) {
			for (size_t j = 0; j < tablica1.size() - 1; j++) {
				if (tablica1[j] < tablica1[j + 1]) {
					temp = tablica1[j];
					tablica1[j] = tablica1[j + 1];
					tablica1[j + 1] = temp;
				}
				else {
					continue;
				}
			}
		}
	}

	for (int i : tablica1) {
		cout << i << endl;
	}
}
