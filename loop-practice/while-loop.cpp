#include <iostream>
#include <string>

using namespace std;

int main()
{
    string teaOrder;
    cout << "enter ur tea order";
    getline(cin, teaOrder);
    if (teaOrder == "green tea")
    {
        cout << "u get a GREEN tea" << endl;
    }

    return 0;
}