#include <iostream>
#include <string>

using namespace std;

int main()
{
    int teacups;
    cout << "enter the num of tea cups to serve:";
    cin >> teacups;
    // while loop
    while (teacups > 0)
    {
        teacups--;
        cout << "serving a cup of tea\n"
             << teacups << " remanning" << endl;
        
    }

    return 0;
}