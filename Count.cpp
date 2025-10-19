#include "iostream"

using namespace std;

class Squ
{
private:
    int i , j, num, count = i;

public:
    Squ(int num);
    void Fun()
    {
        for (i = 1; i <= num; i++)
        {
            for (j = 1; j <= i; j++)
            {
                
                   cout<<count<<" ";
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
    Squ s(5);
    s.Fun();
}