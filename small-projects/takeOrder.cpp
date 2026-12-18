#include <iostream>
#include <string>

using namespace std;

int main()
{
    int choice;
    double price;
    cout << "enter a tea\n";
    cout << "1. green tea\n";
    cout << "2. black tea\n";
    cout << "3. coffee\n";
    cout << "enter ur choice in number(1,2,3):";
    cin >> choice;
    switch (choice)
    {
    case 1:
        price = 2.0;
        cout << "u choose green tea & it cost :" << price << endl;
        break;
    case 2:
        price = 3.0;
        cout << "u choose black tea & it cost :" << price << endl;
        break;
    case 3:
        price = 5.0;
        cout << "u choose coffee & it cost :" << price << endl;
        break;
    default:
        cout << "invalid choice" << endl;
    }

    return 0;
}