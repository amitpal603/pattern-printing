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
        if(i%2==!0){
        for(j=1; j<=i; j++)
            {
                   cout<<j<<" ";
            }
        }
        else{
            for(j=1; j<=i; j++ ){
                cout<<(char)(j+64)<<" ";
            }
        }
        cout<<endl;
    }

}