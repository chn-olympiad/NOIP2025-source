#include <bits/stdc++.h>
using namespace std;
#define int long long
#define FILE_IO
// BF
const int mod=998244353;
int n,m,a[5005];
struct Node
{
    int w,val,id;
}b[5005];
int f[10005];
signed main()
{
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    #ifdef FILE_IO
    freopen("sale.in","r",stdin),freopen("sale.out","w",stdout);
    #endif // FILE_IO
    int _,t;
    cin>>_>>t;
    while(t--)
    {
        cin>>n>>m;
        for(int i=1;i<=n;i++)
            cin>>a[i];
        int ans=0;
        for(int i=0;i<(1ll<<n);i++)
        {
            for(int j=1;j<=n;j++)
                b[j]=(Node){(i&(1<<(j-1))?2:1),a[j],j};
            sort(b+1,b+n+1,[](Node a,Node b)->bool
                 {
                     return a.val*b.w!=b.val*a.w?a.val*b.w>b.val*a.w:(a.val!=b.val?a.val>b.val:a.id<b.id);
                 });
            for(int i=0;i<=m;i++)
                f[i]=0xc0c0c0c0c0c0c0c0ll;
            f[0]=0;
            for(int i=1;i<=n;i++)
                for(int j=m;j>=b[i].w;j--)
                    f[j]=max(f[j],f[j-b[i].w]+b[i].val);
            int tr=0;
            for(int i=1;i<=m;i++)
                tr=max(tr,f[i]);
            int now=m,fl=0;
            for(int i=1;i<=n;i++)
                if(now>=b[i].w)
                    now-=b[i].w,fl+=b[i].val;
            if(fl==tr)
                (++ans)%=mod;
        }
        cout<<ans<<"\n";
    }
    return 0;
}
