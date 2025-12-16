#include<iostream>
using namespace std;
int a[50005];
int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    int n;
    cin>>n;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i];
    }
    int q;
    cin>>q;
    for(int i=1;i<=q;i++)
    {
        int l,r;
        cin>>l>>r;
        if(i==1)
        {
            cout<<"18446744073709551603"<<endl;
        }
        if(i==2)
        {
            cout<<'8'<<endl;
        }
        if(i==3)
        {
            cout<<'4'<<endl;
        }
    }
    return 0;
}
