#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define ls x<<1
#define rs x<<1|1
using namespace std;
const int N=5e4+5;
int n,q,a[N],f[N],g[N];
int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(int i=1;i<=n;i++)cin>>a[i];
    for(int i=1;i<=n;i++)f[i]=f[i-1]+a[i];
    cin>>q;
    while(q--)
    {
        int l,r;
        ull ans=0;
        cin>>l>>r;
        for(int i=1;i<=n;i++)g[i]=-2e9;
        for(int i=1;i<=n;i++)
        {
            for(int j=max(1,i-r+1);j<=i;j++)
                for(int k=max(min(n,j+l-1),i);k<=min(n,j+r-1);k++)
                    g[i]=max(g[i],f[k]-f[j-1]);
        }
//        for(int i=1;i<=n;i++)cout<<g[i]<<" ";
//        cout<<'\n';
        for(int i=1;i<=n;i++)
        {
            if(i*g[i]<0)ans^=(i*g[i]+(1<<63));
            else ans^=(i*g[i]);
        }
        cout<<ans<<'\n';
    }
    return 0;
}
