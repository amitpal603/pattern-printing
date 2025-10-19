#include"iostream"
using namespace std;
int main()
{
    int n;
    int i,j;
    cout<<"Enter any number:";
    cin>>n;
    for(i=1; i<=n; i++)
    {
        for(j=1; j<=n-i; j++){
            cout<<" ";
        }   
            for( j=i; j>=1; j--){
            cout<<"*"<<"";
            }
        
      cout<<endl;  
    }

}