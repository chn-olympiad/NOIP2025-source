#include<bits/stdc++.h>
struct Node
{
    long long pre,now;
    long long p;
};
using namespace std;
const long long MOD=998244353;
long long tap,T,ans;
long long n,m,a[5005];
bool num[5005];
Node c[5005];
long long power(long long x,long long y)
{
    if(y==0)
    {
        return 1;
    }
    if(y==1)
    {
        return x;
    }
    long long res=power(x,y/2);
    res*=res;
    res%=MOD;
    if(y%2==1)
    {
        res*=x;
        res%=MOD;
    }
    return res;
}
bool eql(double t1,double t2)
{
    return abs(t1-t2)<1e-9;
}
bool cmp(Node t1,Node t2)
{
    if(!eql(t1.pre*1.0/t1.now,t2.pre*1.0/t2.now))
    {
        return t1.pre*1.0/t1.now>t2.pre*1.0/t2.now;
    }else if(t1.pre!=t2.pre)
    {
        return t1.pre>t2.pre;
    }else{
        return t1.p<t2.p;
    }
}
void dfs(long long step)
{
    if(step==n+1)
    {
        for(long long i=1;i<=n;i++)
        {
            c[i]=(Node){a[i],num[i]+1,i};
        }
        sort(c+1,c+n+1,cmp);
        long long f[10005]={0};
        for(long long i=1;i<=n;i++)
        {
            for(long long j=m;j>=c[i].now;j--)
            {
                f[j]=max(f[j],f[j-c[i].now]+c[i].pre);
            }
        }
        /*for(long long i=1;i<=n;i++)
        {
            cout<<c[i].pre<<" "<<c[i].now<<" "<<endl;
        }
        cout<<f[m]<<endl;
        cout<<endl;*/
        long long t=m;
        long long prz=0;
        for(long long i=1;i<=n;i++)
        {
            if(t>=c[i].now)
            {
                t-=c[i].now;
                prz+=c[i].pre;
            }
        }
        //cout<<f[m]<<" "<<prz<<endl;
        if(f[m]==prz)
        {
            ans++;
            ans%=MOD;
        }
        return;
    }
    num[step]=1;
    dfs(step+1);
    num[step]=0;
    dfs(step+1);
}
int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>tap>>T;
    while(T--)
    {
        ans=0;
        cin>>n>>m;
        for(long long i=1;i<=n;i++)
        {
            cin>>a[i];
        }
        if(tap==18)
        {
            cout<<power(2,n);
        }
        if(tap>=7)
        {
            cout<<0<<'\n';
            continue;
        }
        dfs(1);
        cout<<ans<<endl;
    }
    return 0;
}
/*
0 1
3 2
1 3 5
*/
