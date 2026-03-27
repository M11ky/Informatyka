#include <iostream>
#include <array>
using namespace std;

template <typename T, size_t size>
void PTC(const array< T, size>& tablica1) {
    for (T elemnt : tablica1) {
        cout << elemnt << endl;
    }
}

array< T, 5> tablica = { 1, 2, 3, 5,6};

int main()
{
    PTC(tablica);
    return 0;
}

