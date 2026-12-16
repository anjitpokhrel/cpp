#include <iostream>
using namespace std;

int main()
{
    int cups;
    double pricePerCup, total_price, discount_price;
    cout << "enter the no. of cups ";
    cin >> cups;
    cout << "enter price of per cup";
    cin >> pricePerCup;
    total_price = cups * pricePerCup;
    // apply 5% discount if total price is above 100
    cout << "Total price is: " << total_price << endl;

    if (total_price > 100)
    {
        discount_price = total_price * 0.95;

        cout << "Discounted price after 5% discount is: "
             << discount_price << endl;
    }
    else
    {
        cout << "No discount applied coz total price is less than 100" << endl;
    }

    return 0;
}