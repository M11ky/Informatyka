#include <iostream>
#include <array>
#include <algorithm>
using namespace std;

template <typename T, size_t N>
void AnythingSort(array <T, N>& tablica1, bool direction) {
	T temp;
	if (direction) {

		for (size_t i = 0; i < tablica1.size() - 1; i++) {
			for (size_t j = 0; j < tablica1.size() - 1; j++) {
				if (tablica1[j] > tablica1[j + 1]) {
					swap(tablica1[j], tablica1[j + 1]);
					}
				else {
					continue;
				}
			}
		}
	}
	else {

		for (size_t i = 0; i < tablica1.size() - 1; i++) {
			for (size_t j = 0; j < tablica1.size() - 1; j++) {
				if (tablica1[j] < tablica1[j + 1]) {
					swap(tablica1[j], tablica1[j + 1]);
				}
				else {
					continue;
				}
			}
		}
	}

	for ( T i : tablica1) {
		cout << i << endl;
	}
}