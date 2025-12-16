//O(n3)
//(T_T)

#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5;

int n;
int a[N],f[N],k[N];
int m;

signed main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);

    cin>>n;
    for(int i=1; i<=n; i++)
    {
        cin>>a[i];
        f[i]=f[i-1]+a[i];
    }

    cin>>m;
    while(m--)
    {
        memset(k,0,sizeof k);

        int l,r;
        cin>>l>>r;

        for(int h=1; h<=n-r+1; h++)
        {
            for(int t=h+l-1; t<=h+r-1&&t<=n; t++)
            {
                int v=f[t]-f[h-1];

                for(int i=h; i<=t; i++)k[i]=max(k[i],v);
            }
        }

        int ans=0;
        for(int i=1; i<=n; i++)
        {
            ans^=k[i]*i;
        }
        cout<<ans<<'\n';
    }

    return 0;
}
