#include <iostream>
#include <iomanip>
using namespace std;

void createArray(int a[], int n) {
    cout << "Введіть " << n << " елементів масиву:\n";
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
}

void printArray(int a[], int n) {
    cout << "Масив: ";
    for (int i = 0; i < n; i++) {
        cout << setw(6) << a[i];
    }
    cout << endl;
}

double averageEvenIndices(int a[], int n, bool& hasEven) {
    int sumIndex = 0;
    int count = 0;

    for (int i = 0; i < n; i++) {
        if (a[i] % 2 == 0) 
        {
            sumIndex += i;
            count++;
        }
    }

    if (count == 0) {
        hasEven = false;
        return 0;
    }
    else {
        hasEven = true;
        return static_cast<double>(sumIndex) / count;
    }
}

int main() {
    const int MAX_SIZE = 100;
    int n;
    int a[MAX_SIZE];

    cout << "Введіть кількість елементів масиву (не більше " << MAX_SIZE << "): ";
    cin >> n;

    createArray(a, n);
    printArray(a, n);

    bool hasEven = false;
    double avg = averageEvenIndices(a, n, hasEven);

    if (hasEven)
        cout << "\nСереднє арифметичне індексів парних елементів: " << avg << endl;
    else
        cout << "\nУ масиві немає парних елементів.\n";

    return 0;
}