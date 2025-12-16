#include<iostream>
#include<cstdio>
#include<algorithm>
#include<vector>
#include<set>
#include<random>
#include<ctime>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
typedef long double ld;
const ll inf=2e18;
const ll mod=998244353;
inline ll read()
{
    ll x=0,f=1;
    char ch=getchar();
    while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=getchar();}
    while(ch>='0'&&ch<='9'){x=x*10+ch-'0';ch=getchar();}
    return x*f;
}
ll n,m;
ll x[200005],y[200005];
void solve()
{
    n=read(),m=read();
    for(int i=1;i<=n;i++)x[i]=read(),y[i]=read()+x[i];
    sort(x+1,x+n+1),sort(y+1,y+n+1);
    ll res=0;
    res=(m/y[1])*2;
    for(int i=1;i<=n;i++)
    {
        m-=x[i];
        if(m<0)break;
        res=max(res,i+(m/y[1])*2);
    }
    cout<<res<<'\n';
}
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    clock_t start=clock();
    ll c=0,t=1;
    while(t--)solve();
    clock_t end=clock();
    // cerr<<(end-start)*1.00/CLOCKS_PER_SEC<<'\n';
    return 0;
}