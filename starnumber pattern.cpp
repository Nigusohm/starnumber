#include <iostream>
using namespace std;
int main()
{
    int i, j, k;
    int size = 10;
    for (i = 1; i <= size; i++)
    {
        //for spaces
        for (j = size - i; j >= 1; j--)
        {
            cout << " ";
        }
        // for stars and hollws
        if (i == 1)
        {
            for (k = 1; k <= size; k++)
            {
                cout << "*";
            }
        }
        else if (i == size)
        {
            for (k = 1; k <= size; k++)
            {
                cout << "*";
            }
        }
        else
        {
            for (k = 1; k <= size; k++)
            {
                if (k == 1)
                {
                    cout << "*";
                }
                else if (k == size)
                {
                    cout << "*";
                }
                else
                {
                    cout << " ";
                }
            }
        }

        cout << endl;
    }
}
