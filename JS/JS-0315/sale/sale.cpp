#include <bits/stdc++.h>
#define int long long 
using namespace std;
const int N=5005,p=998244353;
struct node
{
    double x;
    int w,y;
    bool operator <(const node &T)const{
        return x>T.x;
    }
}as[N];
int n,m,ans;
int a[N],w[N],f[10005];
void solve(int i)
{
    if(i>n)
    {
        for(int j=1;j<=n;j++)
            as[j].w=w[j],as[j].x=(double)a[j]/w[j],as[j].y=a[j];
        sort(as+1,as+1+n);
        int h1=0,h2=0,r1=0,r2=0;
        for(int j=1;j<=n;j++)
        {
            if(h1+as[j].w<=m)
                h1+=as[j].w,r1+=as[j].y;
            if(h1==m)
                break;
        }
        memset(f,0,sizeof f);
        for(int k=1;k<=n;k++)
        {
            for(int j=m;j>=0;j--)
            {
                if(j-w[k]>=0)
                    f[j]=max(f[j],f[j-w[k]]+a[k]);
            }
        }
        for(int j=0;j<=m;j++)
            r2=max(r2,f[j]);
        
        if(r1>=r2)
            ans++;
        ans%=p;
        return ;
    }
    w[i]=1;
    solve(i+1);
    w[i]=2;
    solve(i+1);
}
bool check_A()
{
    for(int i=2;i<=n;i++)
        if(a[i]!=a[i-1])
            return 0;
    return 1;
}
int qmi(int a,int k)
{
    int res=1;
    while(k)
    {
        if(k&1)
            res=res*a%p;
        a=a*a%p;
        k>>=1;
    }
    return res;
}
signed main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int C,T;
    scanf("%lld%lld",&C,&T);
    while(T--)
    {
        scanf("%lld%lld",&n,&m);
        for(int i=1;i<=n;i++)
            scanf("%lld",&a[i]);
        sort(a+1,a+1+n);
        reverse(a+1,a+1+n);
        if(check_A())
        {
            printf("%lld\n",qmi(2,n));
            continue;
        }
        ans=0;
        solve(1);
        printf("%lld\n",ans);
    }
    return 0;
}