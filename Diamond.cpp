#include <iostream>
using namespace std;
class Diamond
{
public:
    int i, j, k;
    int num;

    void dia()
    {
        for (i = 0; i < num; i++)
        {
            for (j = i; j < num; j++)
            {
                cout << " ";
            }
            for (k = 0; k < i; k++)
            {
                cout << " *";
            }
            cout << endl;
        }
        for (i = num; i > 0; i--)
        {
            for (j = i; j < num; j++)
            {
                cout << " ";
            }
            for (k = 0; k < i; k++)
            {
                cout << " *";
            }
            cout << endl;
        }
    }
};
int main()
{
    Diamond d;
    cout << " Enter the number :";
    cin >> d.num;

    d.dia();

    return 0;
}