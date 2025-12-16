#include<bits/stdc++.h>
#define Std_Maker lhm
#define ll long long
using namespace std;
const int N=5e4+1,mod=998244353;
ll c,t,n,sum,num[N];
double m;
multiset<ll> cnt;
struct lhm
{
    ll a,w,node;
    double val;
}cd[N],fa[N];
bool cmp(lhm x,lhm y)
{
    if(x.val==y.val)
    {
        if(x.a==y.a) return x.node<y.node;
        else return x.a>y.a;
    }
    else return x.val>y.val;
}
bool cmp2(lhm x,lhm y)
{
    return x.a>y.a;
}
bool calc(string s)
{
    for(int i=1;i<=n;i++) fa[i].a=cd[i].a;
    for(int i=1;i<=n;i++)
    {
        if(s[i-1]=='1') fa[i].val=(double)(fa[i].a),fa[i].w=1;
        else fa[i].val=(double)(fa[i].a)/2,fa[i].w=2;
    }
    sort(fa+1,fa+n+1,cmp);
    ll ans=0,ins=m;
    for(int i=1;i<=n;i++)
    {
        if(ins-fa[i].w>=0) ans+=fa[i].a,ins-=fa[i].w;
        else continue;
    }
    for(int i=1;i<=n;i++) num[i]=i;
    ll tans=0;
    do
    {
        ll ans2=0,ins2=m;
        for(int i=1;i<=n;i++)
        {
            if(ins2-fa[num[i]].w>=0) ans2+=fa[num[i]].a,ins2-=fa[num[i]].w;
            else continue;
        }
        tans=max(tans,ans2);
    }while(next_permutation(num+1,num+n+1));
    if(ans==tans) return 1;
    else return 0;
}
void dfs(ll now,string s)
{
    if(now>n+1) return;
    if(now==n+1)
    {
        if(calc(s)==1) sum++,sum%=mod;
        return;
    }
    dfs(now+1,s+"1");
    dfs(now+1,s+"2");
    return;
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>t;
    while(t--)
    {
        cnt.clear(),sum=0;
        cin>>n>>m;
        for(int i=1;i<=n;i++)
        {
            cin>>cd[i].a;
            cd[i].node=i;
        }
        if(c==18)
        {
            ll ans18=1;
            for(int i=1;i<=n;i++) ans18*=2,ans18%=mod;
            cout<<ans18%mod<<endl;
        }
        if(c>=0 and c<=5)
        {
            dfs(1,"");
            cout<<sum%mod<<endl;
        }
    }
    return 0;
}
//2h5min 12pts
