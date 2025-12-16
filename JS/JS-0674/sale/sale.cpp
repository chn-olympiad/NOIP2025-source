#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=998244353;
int n,m,f[20][100],a[20],w[20],c,T,answ;
struct N
{
    int a,w,c,l;
}l[100];
bool cmp(N A,N B)
{
    if(A.c!=B.c)return A.c>B.c;
    if(A.a!=B.a)return A.a>B.a;
    return A.l<B.l;
}
int check1()
{
    for(int i=1;i<=n;i++)
    {
        l[i].a=a[i];
        l[i].w=w[i];
        l[i].c=a[i]/w[i];
        l[i].l=i;
    }
    sort(l+1,l+n+1,cmp);
    int d=0,ans=0;
    for(int i=1;i<=n;i++)
    {
        if(d+l[i].w<=m)
        {
            d+=l[i].w;
            ans+=l[i].a;
        }
    }
    return ans;

}
int check2()
{
    int maxl=0;
    for(int i=1;i<=n;i++)
    {
        for(int j=m;j>=1;j--)
        {
            f[i][j]=f[i-1][j];
            if(j>=w[i])f[i][j]=((f[i][j]>f[i-1][j-w[i]]+a[i])?(f[i][j]):(f[i-1][j-w[i]]+a[i]));
            //maxl=((f[i][j]>maxl)?(f[i][j]):(maxl));
        }
    }
    return f[n][m];
}
void dfs(int step)
{
    if(step>n)
    {
       // for(int i=1;i<=n;i++)cout<<w[i]<<" ";cout<<endl;
        int q=check1(),p=check2();
       // cout<<q<<" "<<p<<endl;
        if(q==p)
        {
            answ++;
        }
        return;
    }
    w[step]=1;
    dfs(step+1);
    w[step]=2;
    dfs(step+1);
}
int pow2(int n)
{
    int mul=1;
    for(int i=1;i<=n;i++)
    {
        mul*=2;
        mul%=mod;
    }
    return mul;
}
signed main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>T;
    while(T--)
    {
        scanf("%lld %lld",&n,&m);
       // cout<<n<<"???\n";
        if(m==2*n-1)
        {
            for(int i=1;i<=n;i++)
            {
                scanf("%lld",&a[i]);
            }
            printf("%lld\n",pow2(n));
            continue;
        }
        //cout<<T<<" "<<n<<"::\n";
        if(n<=10)
        {
            //cout<<":::::::::\n";
            answ=0;
            for(int i=1;i<=n;i++)
            {
                scanf("%lld",&a[i]);
            }
            dfs(1);
            printf("%lld\n",answ);
        }
   }
}
