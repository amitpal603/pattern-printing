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
                if ( i == 0 || j == 0 || i+ j == 6)
                {
                    cout << " *";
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