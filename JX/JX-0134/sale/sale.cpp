#include<bits/stdc++.h>
using namespace std;
/*

*/
struct FSI{
    template<typename T>
    FSI& operator >> (T &res){
        res=0;T f=1;char ch=getchar();
        while (!isdigit(ch)){if (ch=='-') f=-1;ch=getchar();}
        while (isdigit(ch)){res=res*10+ch-'0';ch=getchar();}
        res*=f;
        return *this;
    }
}scan;
typedef long long ll;
const ll N=5e4+10,mod=998244353;
ll c,T,n,m,i,j,k;
ll sum,ans;
ll A[N],B[N];
ll sa[N],sb[N];
ll p[N];
struct Node{
    ll a;
    ll w;
}t[N],e[N];
bool cmp(Node x,Node y)
{
    return x.a*y.w>y.a*x.w||(x.a*y.w==y.a*x.w&&x.a>y.a);
}
bool cmp1(Node x,Node y)
{
    return x.a>y.a;
}
bool calc()
{
    ll i,j,tmp=m,tt;
    ll res=0,sum=0;
    ll ca=0,cb=0;
    for (i=1;i<=n;i++) t[i]=e[i];
    sort(t+1,t+n+1,cmp);
    for (i=1;i<=n;i++)
    {
        if (tmp>=t[i].w)
        {
            tmp-=t[i].w;
            res+=t[i].a;
        }
    }
    for (i=1;i<=n;i++)
    {
        if (t[i].w==1) A[++ca]=t[i].a;
        else B[++cb]=t[i].a;
    }
    sort(A+1,A+ca+1);
    reverse(A+1,A+ca+1);
    sort(B+1,B+cb+1);
    reverse(B+1,B+cb+1);
    for (i=1;i<=ca;i++) sa[i]=sa[i-1]+A[i];
    for (i=1;i<=cb;i++) sb[i]=sb[i-1]+B[i];
    for (i=0;i<=ca;i++)
    {
        if (i>m) continue;
        tt=(m-i)/2;
        tt=min(tt,cb);
        sum=max(sum,sa[i]+sb[tt]);
    }
    return res==sum;
}
void dfs(ll dep)
{
    if (dep>n)
    {
        if (calc()) ans=(ans+1)%mod;
        return;
    }
    e[dep].w=1;
    dfs(dep+1);
    e[dep].w=2;
    dfs(dep+1);
}
void work()
{
    scan>>n>>m;
    for (i=1;i<=n;i++) scan>>e[i].a;
    p[0]=1;
    for (i=1;i<=n;i++) p[i]=p[i-1]*2%mod;
    if (c>=1&&c<=5)
    {
        ans=0;
        dfs(1);
        printf("%lld\n",ans);
        return;
    }
    if (c==18)
    {
        ans=1;
        for (i=1;i<=n;i++) ans=ans*2%mod;
        printf("%lld\n",ans);
        return;
    }
    if ((c>=10&&c<=12)||(c>=19&&c<=20))
    {
        if (n<=3)
        {
            ans=0;
            dfs(1);
            printf("%lld\n",ans);
            return;
        }
        sort(e+1,e+n+1,cmp);
        ans=2;
        for (i=1;i<=n;i++)
        {
            for (j=1;j<=n;j++)
            {
                if (i==j) continue;
                if (e[i].a>=e[j].a) ans=(ans+p[n-2])%mod;
                else
                {
                    if (i-(j<i)-1>=0) ans=(ans+p[i-(j<i)-1]*p[n-i-(j>i)])%mod;
                    else ans=(ans+(m%2)*p[n-i-(j>i)])%mod;
                }
            }
        }
        printf("%lld\n",ans);
        return;
    }
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scan>>c>>T;
    while (T--) work();
    return 0;
}