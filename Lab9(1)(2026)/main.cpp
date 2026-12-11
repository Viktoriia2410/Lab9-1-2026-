#include <iostream>
#include <forward_list>
#include <clocale>

using namespace std;

int main()
{
    setlocale(LC_ALL, "ukr");

    forward_list<double> numbers;

    int n;
    cout << "Введіть кількість елементів списку: ";
    cin >> n;

    if (n <= 0)
    {
        cout << "Список не може бути порожнім!";
        return 0;
    }

    double x;

    cout << "Введіть дійсні числа:\n";

    for (int i = 0; i < n; i++)
    {
        cin >> x;
        numbers.push_front(x);
    }

    numbers.reverse();

    auto it = numbers.begin();
    bool inserted = false;

    for (; it != numbers.end(); ++it)
    {
        if (*it > 2)
        {
            numbers.insert_after(it, 13.5);
            inserted = true;
            break;
        }
    }

    cout << "\nСписок після вставки:\n";

    for (double value : numbers)
    {
        cout << value << " ";
    }

    if (!inserted)
    {
        cout << "\nУ списку немає елементів, більших за 2.";
    }

    cout << "\n\nНатисніть Enter для завершення...";
    cin.ignore();
    cin.get();

    return 0;
}