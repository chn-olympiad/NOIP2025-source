#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll mod=998244353;
int C,T;
int n,m;
ll a[5005];
ll quick_mul(ll x,int k)
{
    ll res=1;
    while(k>0)
    {
        if(k&1)
        {
            res*=x;
            res%=mod;
        }
        x*=x;
        x%=mod;
        k>>=1;
    }
    return res;
}
int val[5005];
int sx[5005];
struct node{
    ll yj;int w;
}b[5005];
bool operator <(const node &x,const node &y)
{
    if(1.0*x.yj/x.w==1.0*y.yj/y.w)
    {
        return x.yj>y.yj;
    }
    return (1.0*x.yj/x.w>1.0*y.yj/y.w);
}
ll qans;
void chk()
{
    for(int i=1;i<=n;i++)
    {
        sx[i]=i;
    }
    int gm=m;
    ll maxx=0;
    while(next_permutation(sx+1,sx+n+1))
    {
        gm=m;ll gmaxx=0;
        for(int i=1;i<=n;i++)
        {
            if(gm>=val[sx[i]])
            {
                gm-=val[sx[i]];
                gmaxx+=a[sx[i]];
            }
        }
        maxx=max(gmaxx,maxx);
    }
    for(int i=1;i<=n;i++)
    {
        b[i].yj=a[i];
        b[i].w=val[i];
    }
    sort(b+1,b+n+1);gm=m;ll gans=0;
    for(int i=1;i<=n;i++)
    {
        if(gm>=b[i].w)
        {
            gm-=b[i].w;
            gans+=b[i].yj;
        }
    }
    if(gans==maxx)
    {
        qans++;
    }
    return ;
}
void dfs(int dep)
{
    if(dep>n)
    {
        chk();
        return ;
    }
    val[dep]=1;
    dfs(dep+1);
    val[dep]=2;
    dfs(dep+1);
}
void solve()
{
    qans=0;
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i];
    }
    sort(a+1,a+n+1);
    if(C==18)
    {
        cout<<quick_mul(2,n)<<"\n";
        return ;
    }
    if(C<=3)
    {
        dfs(1);
        cout<<qans<<"\n";
        return ;
    }   
    if(C==7||C==8||C==9||C==14||C==15||m==2)
    {
        // cerr<<"ys\n";
        ll ans=0;
        ll ig=0;
        int flag;
        for(int i=1;i<=n;i++)
        {
            if(1.0*a[i]>=1.0*a[n]/2)
            {
                flag=i;
                break;
            }
        }
        ig=ig+(n-flag);
        // cout<<ig<<"\n";
        for(int i=flag;i<=n-1;i++)
        {
            for(int j=i-1;j>=1;j--)
            {
                if(a[i]+a[j]<a[n])
                {
                    ig+=quick_mul(2,j-1);
                    ig%=mod;
                }
            }
            // ig+=quick_mul(2,i-1)-1;
        }
        // for(int i=1;i<=n;i++)
        // {
        //     for(int j=i+1;j<=n;j++)
        //     {
        //         ll sum=a[i]+a[j];
        //         int pos=upper_bound(a+1,a+n+1,sum)-a;
        //         if(pos>n||1.0*a[pos]/2.0>=1.0*a[j])
        //         {
        //             break;
        //         }
        //         cerr<<pos<<"\n";
        //         ig=ig+cur*quick_mul(2,n-pos+1)%mod;
        //         cerr<<"help\n";
        //         ig%=mod;
        //     }
        // }
        ans=quick_mul(2,n)-ig+mod;
        ans%=mod;
        cout<<ans<<"\n";
        return ;
    }
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios :: sync_with_stdio(0);
    cin>>C>>T;
    while(T--)
    {
        solve();
    }
    return 0;
}