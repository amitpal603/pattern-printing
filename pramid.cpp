#include "iostream"

using namespace std;

class Pattan
{
public:
    int num;
    int i, j, k;

    void pat()
    {
        for (i = num; i >= 1; i--)
        {
            for (j = i; j <= num; j++)
            {
                cout << " ";
            }
            for (k = 1; k <= i; k++)
            {
                cout << "*" << " ";
            }

            cout << endl;
        }
    }
};
int main()
{
    Pattan p;
    cout << "Enter the number :";
    cin >> p.num;
    p.pat();
    return 0;
}