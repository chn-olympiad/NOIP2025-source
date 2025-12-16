#include <bits/stdc++.h>

using namespace std;
#define int long long
#define pii pair<int,int>
#define fi first
#define se second
#define mp make_pair
const int maxn=5010,mod=998244353;
int n,m;
int a[maxn];
pii b[maxn];
int type,T;
int power[maxn*2];
int fac[maxn*2],inv[maxn*2];
int q_pow(int a,int b)
{
    int ans=1;
    while(b)
    {
        if(b&1) ans=ans*a%mod;
        b>>=1;
        a=a*a%mod;
    }
    return ans;
}
int C(int n,int m)
{
    if(n<m) return 0;
    return fac[n]*inv[m]%mod*inv[n-m]%mod;
}
bool cmp(pii x,pii y)
{
    if(x.fi!=y.fi) return x.fi>y.fi;
    else return x.se<y.se;
}
int f[maxn],g[maxn][maxn*2];
int pos[maxn];
int suf[maxn],sufc[maxn];
void solbr()
{
    cin>>n>>m;
    for(int i=1;i<=n;i++) cin>>a[i],a[i]*=2,b[i]=mp(a[i],i);
    sort(b+1,b+1+n,cmp);
//    for(int i=1;i<=n;i++) cout<<b[i].fi<<" "<<b[i].se<<endl;
    for(int i=1;i<=n;i++) f[i]=power[n-i],pos[b[i].se]=i;
    for(int i=0;i<=n+2;i++) suf[i]=0;
    for(int i=n;i>=1;i--) suf[i]=suf[i+1]+f[i];
    int ans=power[n];
    for(int i=0;i<=n;i++) for(int j=0;j<=2*n;j++) g[i][j]=0;
    for(int i=0;i<=n;i++)
    {
        if(m-2<=i*2&&m-2>=i) g[i][0]=C(i,m-2-i);
        for(int j=1;j<=2*n;j++)
        {
            g[i][j]=C(i+j,m-2-i);
        }
    }
    //cout<<g[1][2]<<endl;
    for(int i=1;i<=n;i++)
    {
        vector<int> vec;
        int d=0;
        pii mx={0,0},minn={2e9,0};
        for(int j=1;j<=n;j++)
        {
            if(j==i) continue;
            if(a[j]>a[i])
            {
                d+=2;
                if(cmp(minn,mp(a[j],j))) minn=mp(a[j],j);
            }
            else if(a[j]==a[i]&&j<i)
            {
                d+=2;
                if(cmp(minn,mp(a[j],j))) minn=mp(a[j],j);
            }
            else if(a[j]<a[i]/2)
            {
                if(!cmp(mx,mp(a[j],j))) mx=mp(a[j],j);
            }
            else if(a[j]==a[i]/2)
            {
                if(!cmp(mx,mp(a[j],j))) mx=mp(a[j],j);
            }
        }
        int l=0,r=n+1,mid=0,p=n;
        for(int j=1;j<=n;j++)
        {
            if(b[j].se==mx.se)
            {
                r=j;
                //cout<<"tt"<<endl;
            }
            if(b[j].se==minn.se)
            {
                l=j;
            }
        }
        cout<<"test:" <<i<<" "<<l<<" "<<r<<endl;
        //cout<<mx.fi<<" "<<mx.se<<endl;
        int stat1=0,stat2=0;
        for(int j=l+1;j<r;j++)
        {
            if(b[j]==mp(a[i],i))
            {
                if(j>l) stat2=1;
                if(j<=l) stat1=1;
                continue;
            }
            while(b[p].fi+b[j].fi<a[i]&&p>=r) p--;
            ans-=g[l][j-1-l-stat2];
            cout<<"now1: "<<i<<" "<<j<<" "<<ans<<endl;
            for(int k=r;k<=n;k++)
            {
                if(b[k].fi+b[j].fi>=a[i]) continue;
                ans-=g[l][j-1-l-stat2]*power[n-k]%mod;
            }
            ans=(ans+2*mod)%mod;
            cout<<"now2: "<<i<<" "<<j<<" "<<ans<<endl;
        }
    }
    cout<<ans<<endl;
}
void sol()
{
    cin>>n>>m;
    for(int i=1;i<=n;i++) cin>>a[i],a[i]*=2,b[i]=mp(a[i],i);
    if(type==18)
    {
        cout<<power[n]<<endl;
        return 0;
    }
    sort(b+1,b+1+n,cmp);
//    for(int i=1;i<=n;i++) cout<<b[i].fi<<" "<<b[i].se<<endl;
    for(int i=1;i<=n;i++) f[i]=power[n-i],pos[b[i].se]=i;
    for(int i=0;i<=n+2;i++) suf[i]=0;
    for(int i=n;i>=1;i--) suf[i]=suf[i+1]+f[i];

    int ans=power[n];
    for(int i=0;i<=n;i++) for(int j=0;j<=2*n;j++) g[i][j]=0;
    for(int i=0;i<=n;i++)
    {
        if(m-2<=i*2&&m-2>=i) g[i][0]=C(i,m-2-i);
        for(int j=1;j<=2*n;j++)
        {
            g[i][j]=C(i+j,m-2-i);
        }
    }
    //cout<<g[1][2]<<endl;
    for(int i=1;i<=n;i++)
    {
        vector<int> vec;
        int d=0;
        pii mx={0,0},minn={2e9,0};
        for(int j=1;j<=n;j++)
        {
            if(j==i) continue;
            if(a[j]>a[i])
            {
                d+=2;
                if(cmp(minn,mp(a[j],j))) minn=mp(a[j],j);
            }
            else if(a[j]==a[i]&&j<i)
            {
                d+=2;
                if(cmp(minn,mp(a[j],j))) minn=mp(a[j],j);
            }
            else if(a[j]<a[i]/2)
            {
                if(!cmp(mx,mp(a[j],j))) mx=mp(a[j],j);
            }
            else if(a[j]==a[i]/2)
            {
                if(!cmp(mx,mp(a[j],j))) mx=mp(a[j],j);
            }
        }
        int l=0,r=n+1,mid=0,p=n;
        for(int j=1;j<=n;j++)
        {
            if(b[j].se==mx.se)
            {
                r=j;
                //cout<<"tt"<<endl;
            }
            if(b[j].se==minn.se)
            {
                l=j;
            }
        }
        //cout<<"test:" <<i<<" "<<l<<" "<<r<<endl;
        //cout<<mx.fi<<" "<<mx.se<<endl;
        int stat1=0,stat2=0;
        for(int j=1;j<r;j++)
        {
            if(b[j]==mp(a[i],i))
            {
                if(j>l) stat2=1;
                if(j<=l) stat1=1;
                continue;
            }
            //cout<<"pt: "<<j<<endl;
            while(b[p].fi+b[j].fi<a[i]&&p>=r) p--;
            int td=0;
            if(b[j].fi<a[i]) td++;
            //cout<<"ttest: "<<j<<" "<<p<<" "<<suf[p+1]<<" "<<stat2<<" "<<g[l][j-l-1-stat2]<<endl;
            if(j>=l+1) ans-=(suf[p+1]+td)*g[l][j-l-1-stat2]%mod;//+td*g[l-stat1][j-l-1-stat2]%mod*power[max(n-p-1,0ll)]%mod;
            ans=(ans+2*mod)%mod;
        }
    }
    cout<<ans<<endl;
}
signed main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false);
    cin>>type>>T;
    power[0]=1,fac[0]=inv[0]=1;
    for(int i=1;i<=10000;i++) power[i]=power[i-1]*2%mod,fac[i]=fac[i-1]*i%mod,inv[i]=q_pow(fac[i],mod-2);
    while(T--)
    {
        sol();
    }
    return 0;
}
