#include "iostream"

using namespace std;

class Squ
{
private:
    int i, j, num;

public:
    Squ(int num);
    void Fun()
    {
        for (i = 1; i <= num; i++)
        {
            for (j = 1; j <= i; j++)
            {
                cout << i << " ";
            }
            cout << endl;
        }
    }
};
Squ::Squ(int num)
{
    this->num = num;
}

int main()
{
    Squ s(5);
    s.Fun();
}