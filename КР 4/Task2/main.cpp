
#include <iostream>
using namespace std;

int main() {
    int a[100], n, limit;
    
    cout << "Введите размер массива: ";
    cin >> n;

    cout << "Введите элементы массива: ";
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    cout << "Введите ограничение: ";
    cin >> limit;

    int sum = 0;
    int maxSum = -1000000;

    for (int i = 0; i < n; i++) {
        if (a[i] > limit) {
            sum = 0;
        }
        else {
            sum += a[i];

            if (sum > maxSum) {
                maxSum = sum;
            }

            if (sum < 0) {
                sum = 0;
            }
        }
    }

    if (maxSum == -1000000) {
        cout << "Подходящий подмассив не найден";
    }
    else {
        cout << "Максимальная сумма: " << maxSum;
    }

    return 0;
}
