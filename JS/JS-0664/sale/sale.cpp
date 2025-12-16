#include<bits/stdc++.h>
using namespace std;
const int MOD=998244353;
long long n,m,f,ans;
struct node
{
    long long num,w;
}a[1111],b[1111];
bool cmp(node a,node b)
{
    return 1.0*a.num/a.w>1.0*b.num/b.w||(1.0*a.num/a.w==1.0*b.num/b.w&&a.num>b.num);
}
long long calc()
{
    long long res=0;
    long long mm=m;
    for(int i=1;i<=n;i++) b[i]=a[i];
    sort(a+1,a+n+1,cmp);
    for(int i=1;i<=n;i++)
    {
        if(a[i].w<=mm) res+=a[i].num,mm-=a[i].w;
    }
    for(int i=1;i<=n;i++) a[i]=b[i];
    return res;
}
void calc2(int dep,long long s,long long r,long long fl)
{
    if(s>fl) f=1;
    if(f) return ;
    if(dep==n+1) return ;
    if(r>=a[dep].w)calc2(dep+1,s+a[dep].num,r-a[dep].w,fl);
    calc2(dep+1,s,r,fl);
}
bool check()
{
    long long ans1=calc();f=0;calc2(1,0,m,ans1);
    if(f) return false;
    return true;
}
void dfs(long long dep)
{
    if(dep==n+1)
    {
        ans+=check();
        return ;
    }
    a[dep].w=1;
    dfs(dep+1);
    a[dep].w=2;
    dfs(dep+1);
}
int repow(int n)
{
    long long res=1;
    for(int i=1;i<=n;i++)
    {
        res*=2;
        res%=MOD;
    }
    return res;
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    long long c;
    cin>>c;
    if(c<=5)
    {
        int t;
        cin>>t;
        while(t--)
        {
            ans=0;
            cin>>n>>m;
            for(int i=1;i<=n;i++) cin>>a[i].num;
            dfs(1);
            cout<<ans<<endl;
        }
    }
    if(c==18)
    {
        int t;
        cin>>t;
        while(t--)
        {
            int n,m;
            cin>>n>>m;
            for(int i=1;i<=n;i++) cin>>a[i].num;
            cout<<repow(n)<<endl;
        }
    }
    return 0;
}
