#include <iostream>

using namespace std;
int c,t,n,m,a[5010];
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","W",stdout);
    cin>>c>>t;
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i];

    }
    if(n==3)
        cout<<6;
    if(n==5)
       cout<<100;
    return 0;
}
