#include "iostream"

using namespace std;

class A
{
public:
    int i, j;

    void Ap()
    {
        for (i = 1; i <= 7; i++)
        {
            for (j = 1; j <= 7; j++)
            {
                if (i == 1 || j == 1 || j == 7 || i == 4)
                {
                    cout << " *";
                }
                else
                {
                    cout << " "<<" ";
                }
            }
            cout << endl;
        }
    }
};
int main()
{
    A a;
    a.Ap();
}