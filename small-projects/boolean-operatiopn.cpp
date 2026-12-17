#include <iostream>
using namespace std;
int main()
{
    int cups;
 bool isStudent;
 cout<< "are u a student (1 if yes and 0 if ur not)";
 cin>> isStudent;
 cout<< "how many cups do u purchase";
 cin>> cups;
 if ( isStudent || cups > 10){
cout << "u get a discount"<<endl;

 }else{
    cout<< "u dont get a discount"<<endl;}
    return 0;
}