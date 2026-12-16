
#include <iostream>
using namespace std;

int main()
{
    int teaBags;
    int extraBags;
    cout << "Enter no. of bags you have: ";
    cin >> teaBags;

    if (teaBags < 10)
    //if no of bags is less than 10 then add extra bags to total num of bags u have and make total bags=10
    {
        extraBags = 10 - teaBags;
        teaBags += extraBags;

        cout << "Added bags: " << extraBags << endl;
        cout << "Now you have total: " << teaBags << endl;
    }
    else if (teaBags == 10)
    {
        cout << "You already have 10 bags." << endl;
    }
    else
    {
        
        cout << "You already have more than 10 bags." << endl;
    }

    return 0;
}
