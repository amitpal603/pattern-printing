#include <iostream>
using namespace std;
class Houlglass

{
public:
    void Hour()
    {
        int i, j;
        for (i = 0; i < 11; i++)
        {
            for (j = 0; j < 11; j++)
            {
                if (i == j || i + j == 10 || i == 0 || i == 10)
                    cout << "*";
                else
                    cout << " ";
            }
            cout << endl;
        }
    }
};
int main()
{
    Houlglass h;
    h.Hour();
    return 0;
}