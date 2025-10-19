#include <iostream>
using namespace std;
class HELLO
{
public:
    void print()
    {
        for (int i = 0; i < 7; i++)
        {
            //H printf it
            for (int j = 0; j < 6; j++)
            {
                if (j == 0 || j == 5 || i == 3)
                    cout << "* ";
                else
                    cout << " " << " ";
            }
            cout << " ";
            //E print it
            for (int j = 0; j < 6; j++)
            {
                if (j == 0 || i == 0 || i == 6 || i == 3)
                    cout << "* ";
                else
                    cout << "  ";
            }
            cout << "  ";
            //L print it
            for (int j = 0; j < 6; j++)
            {
                if (i == 6 || j == 0)
                    cout << "* ";
                else
                    cout << "  ";
            }
            cout << " ";
            //L print it
            for (int j = 0; j < 6; j++)
            {
                if (i == 6 || j == 0)
                    cout << "* ";
                else
                    cout << "  ";
            }
            cout << " ";
            // O print it
            for (int j = 0; j < 6; j++)
            {
                if (i == 0 || i == 6 || j == 0 || j == 5)
                    cout << "* ";
                else
                    cout << "  ";
            }
            cout<<"             ";
            for(int j=0; j<6; j++){
                if(i==0 || i==6 || j==3)
                cout<<"* ";
                else
                cout<<"  ";
            }
            cout<<"  ";
            for (int j = 0; j < 6; j++)
            {
                if (i == 6 || j == 0)
                    cout << "* ";
                else
                    cout << " ";
            }
            cout << endl;
        }
    }
};
int main()
{
    HELLO H;
    H.print();
    return 0;
}