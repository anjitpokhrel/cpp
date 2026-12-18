#include <iostream>
#include <string>

using namespace std;

int main()
{
    int cups;
    double pricePerCup = 5, totalPrice, discount_price;
    cout << "enter the no. of cups ";
    cin >> cups;
    totalPrice = pricePerCup * cups;
    cout << "total price is:" << totalPrice << endl;
    if (cups > 20)
    {
        discount_price = 0.20;
    }
    else if (cups >= 10 && cups <= 20)
    {
        discount_price = 0.10;
    }
    else
    {
        discount_price = 0;
    }
    totalPrice -= (totalPrice * discount_price);
    cout << "total price after discount is:" << totalPrice << endl;

    return 0;
}