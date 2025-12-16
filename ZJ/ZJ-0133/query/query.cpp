#include <bits/stdc++.h>
using namespace std;
//    ???
//   ?   ?
//  ?     ?
//  ?     ?
//       ?
//     ?
//     ?
//
//     ?
#define int long long
#define iny signed long long
#define QwQ return
#define egg 0;
#define retrun return
constexpr int maxn=5e4+13;
constexpr int maxm=5e4+13;
constexpr int maxl=5e8;
constexpr int mod=998244353;
constexpr int inf=LLONG_MAX>>1;

int n;
int n_n;
int a[maxn];
int q;
int __max[maxn];
int b[maxn];
int idx[maxn];
int sum[maxn];
void add(int l,int r,int res)
{
    int st=idx[l],ed=idx[r];
    if(st==ed)
    {
        for(int i=l;i<=r;++i)
        {
            __max[i]=max(__max[i],res);
        }
        return ;
    }
    for(int i=st+1;i<ed;++i)
    {
        b[i]=max(b[i],res);
    }
    for(int i=l;idx[i]==st;++i)
    {
         __max[i]=max(__max[i],res);
    }
    for(int i=r;idx[i]==ed;--i)
    {
         __max[i]=max(__max[i],res);
    }
}
signed main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    scanf("%lld",&n);
    n_n=sqrt(n);
    for(int i=1;i<=n;++i)
    {
        scanf("%lld",&a[i]);
        idx[i]=(i-1)/n_n+1;
        sum[i]=sum[i-1]+a[i];
    }
    scanf("%lld",&q);
    while(q--)
    {
        for(int i=1;i<=n;++i)
        {
            __max[i]=-inf;
            b[i]=-inf;
        }
        int L,R;
        scanf("%lld%lld",&L,&R);
        for(int len=L;len<=R;++len)
        {
            for(int l=1;l+len-1<=n;++l)
            {
                int r=l+len-1;
                int tot=sum[r]-sum[l-1];
                add(l,r,tot);
            }
        }
        iny ans=0;
        for(int i=1;i<=n;++i)
        {
            ans^=(iny)(i*max(__max[i],b[idx[i]]));
        }
        printf("%llu\n",ans);
    }

    QwQ egg
}

