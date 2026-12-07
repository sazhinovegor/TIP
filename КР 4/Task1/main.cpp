
#include <iostream>
using namespace std;

long long countWays(int n, int k) {
    if (k > n || k < 0 || n < 0) {
        return 0;
    }

    long long result = 1;

    for (int i = 0; i < k; i++) {
        result *= (n - i);
    }

    return result;
}

int main() {
    int n, k;

    cout << "Введите количество мест: ";
    cin >> n;

    cout << "Введите количество предметов: ";
    cin >> k;

    cout << "Количество способов: " << countWays(n, k);

    return 0;
}
