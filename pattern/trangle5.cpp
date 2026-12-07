#include <iostream>
using namespace std;

int main()
{
    for (char rowEnd = 'A'; rowEnd <= 'E'; ++rowEnd)
    {
        for (char letter = 'A'; letter <= rowEnd; ++letter)
        {
            cout << letter;
            if (letter < rowEnd)
            {
                cout << ' ';
            }
        }
        cout << '\n';
    }

    return 0;
}
