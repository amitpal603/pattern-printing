#include"iostream"
using namespace std;
int main()
{
    int n;
    int i,j;
    cout<<"Enter any number:";
    cin>>n;
    for(i=1; i<=n-3; i++){
        for(j=1; j<=n; j++){
            cout<<"*"<<" ";
        }
        cout<<endl;
    }
}