#include "iostream"

using namespace std;

class Squ
{
private:
    int i, j, num, count = 1;

public:
    Squ(int num);
    void Fun()
    {
        for (i = 1; i <= num; i++)
        {
            for (j = 1; j <= num; j++)
            {
                cout << count << " ";
                count++;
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
    Squ s(3);
    s.Fun();
}