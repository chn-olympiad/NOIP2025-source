#include <bits/stdc++.h>
#define _F(x,y,z) for(int x=y;x<=z;x++)
#define F_(x,y,z) for(int x=y;x>=z;x--)
#define TF(x,y,z) for(int x=head[y],z;x;x=nex[x])

using namespace std;

typedef long long ll;
typedef pair<int,int> pii;
typedef const int ci;
typedef double dou;

ci maxn=2e6+10;// 记得计算内存
ll n,m,val[maxn],x[maxn],y[maxn],dp[maxn];
void work()
{
    ll mx=0x3f3f3f3f3f3f3f3f;
    scanf("%lld%lld",&n,&m);
    _F(i,1,n)
    {
        scanf("%lld%lld",&x[i],&y[i]);
        if(mx>x[i]+y[i])
            mx=x[i]+y[i];
    }
    sort(x+1,x+1+n);
    ll ans=m/mx*2;
    _F(i,1,n)
    {
        dp[i]=dp[i-1]+x[i];
        ans=max(ans,(m-dp[i])/mx*2+i);
    }
    printf("%lld\n",ans);
}
int main()//记得检查freopen
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    // int t,c;
    // scanf("%d",&t);
    // while(t--)
        work();
    return 0;
}
//果断一点，相信自己，你就是对的 done on 9:15