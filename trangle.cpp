#include <iostream>
using namespace std;
class Tringle
{
public:
    int i, j;

    void da()
    {
        for (i = 0; i < 7; i++)
        {
            for (j = 0; j < 7; j++)
            {
                if ( i == 6 || i == j ||  j == 0)
                {
                    cout << " &";
                }
                else
                {
                    cout << " " << " ";
                }
            }
            cout << endl;
        }
    }
};
int main()
{
    Tringle d;
    d.da();
    return 0;
}