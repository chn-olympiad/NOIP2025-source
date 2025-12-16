#include<bits/stdc++.h>
using namespace std;
#define int long long
const int M=998244353;
int n,m;
int a[5005];
signed main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.outz","w",stdout);
    int ccc,t;
    cin>>ccc>>t;
    while(t--)
    {
        cin>>n>>m;
        int maxn=1;
        for(int i=1;i<=n;i++)
        {
            cin>>a[i];
            maxn*=2;
            maxn%=M;
        }
        cout<<maxn<<endl;
    }
    return 0;
}
