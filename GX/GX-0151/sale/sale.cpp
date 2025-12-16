#include <bits/stdc++.h>
using namespace std;
const int MOD=998244353;
int c,t,n,m,x[5005],hyy[5005][2],ans=0;
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t>>n>>m;
    while (t--)
    {
        for (int i=0;i<n;i++)
        {
            cin>>x[i];
            hyy[i][0]=x[i];
            hyy[i][1]=x[i]/2;
        }
        cout<<ans;
    }
    return 0;
}
