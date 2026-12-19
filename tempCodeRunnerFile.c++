#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    int arr[10];
    int reversed[10];
    int first[5], second[5];
    int sum = 0;

    // Input 10 elements
    cout << "Enter 10 integers: ";

    for (int i = 0; i < 10; i++)
    {
        cin >> arr[i];
        sum += arr[i];
    }

    // 1. Calculate average
    double average = (double)sum / 10;

    cout << "\n1. Average = "
         << fixed << setprecision(2) << average << endl;

    // 2. Print even numbers
    cout << "\n2. Even numbers: ";

    for (int i = 0; i < 10; i++)
    {
        if (arr[i] % 2 == 0)
        {
            cout << arr[i] << " ";
        }
    }

    cout << endl;

    // 3. Print array in reverse order
    cout << "\n3. Array in reverse order: ";

    for (int i = 9; i >= 0; i--)
    {
        cout << arr[i] << " ";
    }

    cout << endl;

    // 4. Create another array in reverse order
    for (int i = 0; i < 10; i++)
    {
        reversed[i] = arr[9 - i];
    }

    cout << "\n4. New reversed array: ";

    for (int i = 0; i < 10; i++)
    {
        cout << reversed[i] << " ";
    }

    cout << endl;

    // 5. Divide one 10-element array into two 5-element arrays
    for (int i = 0; i < 5; i++)
    {
        first[i] = arr[i];
        second[i] = arr[i + 5];
    }

    cout << "\n5. First array: ";

    for (int i = 0; i < 5; i++)
    {
        cout << first[i] << " ";
    }

    cout << "\nSecond array: ";

    for (int i = 0; i < 5; i++)
    {
        cout << second[i] << " ";
    }

    cout << endl;

    return 0;
}
