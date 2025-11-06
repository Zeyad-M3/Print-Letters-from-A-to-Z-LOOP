#include <iostream>
using namespace std;

int main()
{
    int Counter = 64;

    for (Counter = 65; Counter <= 90; Counter++)
    {

        for (Counter = 65; Counter <= 90; Counter++)
        {
            cout << (char)Counter;
            cout << (char)Counter << endl;
        }
    }

    return 0;
}