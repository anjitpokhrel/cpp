#include <iostream>
#include <string>

using namespace std;

int main()
{
int hours;
cout << "enter ur time (0-23):";
cin >>hours;
if (hours >=8 && hours<=18){
    cout << "shop is open"<<endl;
}else{
    cout << "shop is closed"<<endl;
}
    return 0;
}