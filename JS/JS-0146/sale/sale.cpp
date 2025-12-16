#include "bits/stdc++.h"
using namespace std;

const int maxn=5e3+10;
const int maxm=1e4+10;
const int MOD=998244353;
struct Node{
    int a;
    int ept;
    double val;
    int n;
}candy[maxn];
int c,t,n,m,w[maxn],reca[maxn];
long long ans,dp[maxm],mx;

bool cmp(Node x,Node y)
{
    if(x.val!=y.val) return x.val>y.val;
    else
    {
        if(x.a!=y.a) return x.a>y.a;
        else return x.n<y.n;
    }
}

bool check()
{
    for(int i=1;i<=n;i++)
    {
        candy[i].a=reca[i];
        candy[i].n=i;
    }
    for(int i=1;i<=n;i++)
    {
        candy[i].ept=w[i];
        candy[i].val=(double)candy[i].a/w[i];
    }
    sort(candy+1,candy+1+n,cmp);
  //  ++tcnt;
 //   cout<<"tcnt:"<<tcnt<<'\n';
  //  for(int i=1;i<=n;i++) cout<<w[i]<<' ';
   // cout<<'\n';
  //  for(int i=1;i<=n;i++)
   //     cout<<candy[i].n<<' '<<candy[i].a<<' '<<candy[i].ept<<' '<<candy[i].val<<'\n';
   // cout<<'\n';
    memset(dp,0,sizeof(dp));
    for(int i=1;i<=n;i++)
        for(int j=m;j>=candy[i].ept;j--)
            dp[j]=max(dp[j],dp[j-candy[i].ept]+candy[i].a);
    mx=dp[m];
  //  cout<<mx<<'\n';
    int tmp=m;
    long long res=0;
    for(int i=1;i<=n;i++)
    {
        if(tmp>=candy[i].ept)
        {
            res+=candy[i].a;
            tmp-=candy[i].ept;
        }
    }
 //   cout<<"res:"<<res<<'\n'<<'\n';
    if(res==mx) return true;
    else return false;
}

void solve1(int dep)
{
    if(dep>n)
    {
        if(check())
        {
            ans++;
            ans%=MOD;
        }
    }
    else
    {
        w[dep]=1;
        solve1(dep+1);
        w[dep]=2;
        solve1(dep+1);
    }
}

int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%d%d",&c,&t);
    while(t--)
    {
        scanf("%d%d",&n,&m);
        for(int i=1;i<=n;i++)
        {
            scanf("%d",&candy[i].a);
            reca[i]=candy[i].a;
            candy[i].n=i;
        }
        if(n<=10)
        {
            solve1(1);
            printf("%lld\n",ans);
            ans=0;
        }
    }
}
