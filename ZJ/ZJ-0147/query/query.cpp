#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
using namespace std;
namespace awa
{
    const int N=3e3;

    int n,q,a[N+5];

    ll f[N+5][N+5],g[N+5];

    int tot,L[N+5],R[N+5],bel[N+5];ll pre[N+5],suf[N+5];

    inline void qwq()
    {
        cin>>n;
        for(int i=1;i<=n;++i) cin>>a[i];
        for(int len=1;len<=n;++len)
        {
            for(int i=1;i<=len;++i) g[1]+=a[i];
            for(int i=2;i+len-1<=n;++i) g[i]=g[i-1]-a[i-1]+a[i+len-1];
            for(tot=0;R[tot]<n;) ++tot,L[tot]=R[tot-1]+1,R[tot]=R[tot-1]+len;R[tot]=n;
            for(int i=1;i<=tot;++i)
            {
                for(int j=L[i];j<=R[i];++j) bel[j]=i;
                pre[L[i]]=g[L[i]];for(int j=L[i]+1;j<=R[i];++j) pre[j]=max(pre[j-1],g[j]);
                suf[R[i]]=g[R[i]];for(int j=R[i]-1;j>=L[i];--j) suf[j]=max(suf[j+1],g[j]);
            }
            // query(i-len+1,i)
            for(int i=1,l,r;i<=n;++i)
            {
                l=max(i-len+1,1),r=min(i,n);
                if(bel[l]^bel[r]) f[len][i]=max(suf[l],pre[r]);
                else f[len][i]=((l^L[bel[l]])?suf[l]:pre[r]);
            }
        }

        cin>>q;
        for(int i=1,l,r;i<=q;++i)
        {
            cin>>l>>r;ull ans=0;
            for(int j=1;j<=n;++j)
            {
                ll res=-0x3f3f3f3f3f3f3f3f;
                for(int k=l;k<=r;++k) res=max(res,f[k][i]);
                ans^=((ull)j*(ull)res);
            }cout<<ans<<'\n';
        }

    }
}
signed main()
{
    cin.tie(nullptr)->sync_with_stdio(false);
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    return awa::qwq(),0;
}