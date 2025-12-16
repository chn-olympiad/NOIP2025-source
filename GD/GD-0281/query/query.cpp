#include<bits/stdc++.h>
using namespace std;

#define ull unsigned long long
#define ll long long

const int maxn=5e4+5;

int n,q;
int a[maxn];

ll sum[maxn],st[maxn][25];

inline ll fr(int l,int r)
{
    int k=log2(r-l+1);
    return min(st[l][k],st[r-(1<<k)+1][k]);
}
inline ll solve(int pos,int l,int r)
{
    ll ans=-1e18;
    for(int i=max(pos,l);i<=min(n,pos+r-1);i++)
    {
        int ld=i-r+1,rd=i-l+1;
        ld=max(ld,1);
        rd=min(rd,pos);
        if(rd<ld) continue;
        if(pos<ld) return ans;
        ans=max(ans,sum[i]-fr(ld-1,rd-1));
    }
    return ans;
}

int main()
{
    // freopen("query5.in","r",stdin);
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    scanf("%d",&n);
    for(int i=1;i<=n;i++)
    {
        scanf("%d",&a[i]);
        sum[i]=sum[i-1]+a[i];
        st[i][0]=sum[i];
    }
    for(int j=1;j<=20;j++)
    {
        for(int i=0;i<=n-(1<<j)+1;i++)
        {
            st[i][j]=min(st[i][j-1],st[i+(1<<(j-1))][j-1]);
        }
    }
    scanf("%d",&q);
    for(int i=1;i<=q;i++)
    {
        int l,r;
        scanf("%d%d",&l,&r);
        ull ans=0;
        for(int j=1;j<=n;j++)
        {
            ull tmp=j;
            ans^=tmp*solve(j,l,r);
        }
        printf("%llu\n",ans);
    }
}