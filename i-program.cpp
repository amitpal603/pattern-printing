#include "iostream"

using namespace std;

class Pattan
{
public:
    int i, j;

    void ip()
    {
        for (i = 1; i <= 7; i++)
        {
            for (j = 1; j <= 7; j++)
            {
                if (i == 1 || i == 7 || j == 7)
                {
                    cout << " *";
                }
                else
                {
                    cout << " ";
                }
            }
            cout << endl;
        }
    }
    void lp()
    {
        for (i = 1; i <= 7; i++)
        {
            for (j = 1; j <= 7; j++)
            {
                if (j==1|| i == 7 )
                {
                    cout << " *";
                }
                else
                {
                    cout << " ";
                }
            }
            cout << endl;
        }
    }
    void Ep()
    {
        for (i = 1; i <= 7; i++)
        {
            for (j = 1; j <= 7; j++)
            {
                if (i == 1 || i == 4 || j == 1 || i==7)
                {
                    cout << " *";
                }
                else
                {
                    cout << " ";
                }
            }
            cout << endl;
        }
    }
    void Hp()
    {
        for (i = 1; i <= 7; i++)
        {
            for (j = 1; j <= 7; j++)
            {
                if (j == 1 || j == 7 || i == 4)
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
    Pattan p;
    p.ip();
    cout<<endl;
    p.lp();
    cout<<endl;
    p.Ep();
    cout<<"\n";
    p.Hp();
    return 0;
}