#include<iostream>
using namespace std;
class FullNumeric
{
    public:
    int num;
    int i,j,k;

    void Full(){
        for(i=num; i>=1; i--){
            for(j=i; j<=num; j++){
                cout<<j<<" ";
            }
            cout<<endl;
        }
    }
};
int main()
{
    FullNumeric f;
    cout<<" Enter number :";
    cin>>f.num;

    f.Full();
    
  return 0;
}