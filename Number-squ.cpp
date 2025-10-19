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
            for (j = 1; j <= num; j++)
            {
                cout << j << " ";
            }
            cout << endl;
        }
    }
};
Squ::Squ(int num){
    this->num = num;
}

int main(){
    Squ s(6);
    s.Fun();
}