#include <iostream>
using namespace std;
int main(void)
{
    int n,array[1000];
    cin>>n;
    for(int i=0;i<n;i++)
    {
        cin>>array[i];
    }
    for(int i=0;i<n;i++)
    {
        cout<<i+1<<": ";
        for(int j=0;j<n;j++)
        {
            if(i==j)
                continue;

            if(array[i]>array[j])
                cout<<"> ";
            else if(array[i]<array[j])
                cout<<"< ";
            else 
                cout<<"= ";
        }
        cout << '\n';
    }
    return 0;
}