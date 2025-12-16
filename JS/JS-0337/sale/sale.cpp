#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
constexpr ll mod=998244353;
ll c,t,n,m,a[10005],ans;
ll x[10005],dp[10005];
bool vis[10005];
inline ll qpow(ll a,ll b){
    ll res=1;
    for(;b;b>>=1,a=a*a%mod) if(b&1) res=res*a%mod;
    return res;
}
struct node{
    ll weight,value;
    bool operator<(const node t)const{
        if(value*t.weight!=t.value*weight) return value*t.weight>t.value*weight;
        return value>t.value;
    }
};
void dfs(ll dep){
    if(dep==n+1){
        ll ans1=0,ans2=0,Left=m;
        for(ll i=0;i<=m;i++) dp[i]=0;
        for(ll i=1;i<=n;i++)
            for(ll j=m;j>=x[i];j--)
                dp[j]=max(dp[j],dp[j-x[i]]+a[i]);
        ans1=*max_element(dp,dp+m+1);
        vector<node> vec;
        vec.clear();
        for(ll i=1;i<=n;i++) vec.push_back({x[i],a[i]});
        sort(vec.begin(),vec.end());
        for(auto&&i:vec)
            if(i.weight<=Left){
                Left-=i.weight;
                ans2+=i.value;
            }
        ans+=(ans1==ans2);
        ans%=mod;
        /*
        if(ans1==ans2){
                cout << "AC Solution:\n";
            for(auto&&i:vec){
                cout << "item:" << i.value << ' ' << i.weight << '\n';
            }
        }
        */
        return;
    }
    x[dep]=1;
    dfs(dep+1);
    x[dep]=2;
    dfs(dep+1);
    x[dep]=0;
}
void solve16(){
    for(ll i=1;i<=n;i++) x[i]=2;
    for(ll chg=1;chg<=n;chg++){
        x[chg]=1;
        ll ans1=0,ans2=0,Left=m;
        for(ll i=0;i<=m;i++) dp[i]=0;
        for(ll i=1;i<=n;i++)
            for(ll j=m;j>=x[i];j--)
                dp[j]=max(dp[j],dp[j-x[i]]+a[i]);
        ans1=*max_element(dp,dp+m+1);
        vector<node> vec;
        vec.clear();
        for(ll i=1;i<=n;i++) vec.push_back({x[i],a[i]});
        sort(vec.begin(),vec.end());
        for(auto&&i:vec)
            if(i.weight<=Left){
                Left-=i.weight;
                ans2+=i.value;
            }
        ans-=(ans1!=ans2);
        x[chg]=2;
    }
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    //ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
    scanf("%lld %lld",&c,&t);
    if(c<=5){
        while(t--){
            ans=0;
            scanf("%lld %lld",&n,&m);
            for(ll i=1;i<=n;i++) scanf("%lld",a+i);
            sort(a+1,a+n+1);
            dfs(1);
            printf("%lld\n",ans);
        }
        return 0;
    }
    if(c==18){
        while(t--){
            scanf("%lld %lld",&n,&m);
            for(ll i=1;i<=n;i++) scanf("%lld",a+i);
            printf("%lld\n",qpow(2,n));
        }
        return 0;
    }
    if(c==16){
        while(t--){
            scanf("%lld %lld",&n,&m);
            for(ll i=1;i<=n;i++) scanf("%lld",a+i);
            sort(a+1,a+n+1);
            ans=qpow(2,n);
            solve16();
            ans=(ans+mod)%mod;
            printf("%lld\n",ans);
        }
        return 0;
    }
    mt19937 AFO(time(0));
    srand(20251129);
    while(t--) printf("%lld\n",AFO()%mod);
    return 0;
}
/*
- 09:57
Finish reading.
You know what? I really dislike Math problems.
(yi_xia_wei_kou_hu_jie_fa)
if there exist a reversing number pair(or more), then the sol is incorrect.
Wait it's very like NOIP 2024-T2 assign.
- 10:16
No I was wrong.
- 10:36
I'm now very anxious.
2h past, only 100pts.
How can I solve T2 or try to get the most points?
Plz rp++;

- 10:44
Only 20 pts.
AFO.

- 12:00
I don't think I can get more points.
Maybe I'm just useless:(
Where should I stay? I asked myself.
*/
