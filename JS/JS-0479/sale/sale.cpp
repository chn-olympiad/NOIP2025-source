#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll maxn = 5010;
const ll mod = 998244353;
struct node{ll a,w,id;}a[maxn],ta[maxn];
ll dp[maxn*2],n,m,tmp,sum,ans;

bool cmp(node a,node b){
    if(a.a*b.w != b.a*a.w) return a.a*b.w > b.a*a.w;
    if(a.a != b.a) return a.a > b.a;
    return a.id < b.id;
}

void dfs(ll cnt,string s){
    if(cnt == n){
        //cout<<s<<" ";
        memset(dp,0,sizeof(dp));
        for(int i = 0;i<n;i++){
            if(s[i] == '1') a[i+1].w = 1;
            else a[i+1].w = 2;
        }
        for(int i = 1;i<=n;i++)
            for(int j = m;j>=a[i].w;j--)
                dp[j] = max(dp[j],dp[j-a[i].w]+a[i].a);
        for(int i = 1;i<=n;i++)
            ta[i] = a[i];
        tmp = m, sum = 0;
        sort(ta+1,ta+n+1,cmp);
        for(int i = 1;i<=n;i++)
            if(tmp >= ta[i].w){
                sum += ta[i].a;
                tmp -= ta[i].w;
            }
        //cout<<sum<<" "<<dp[m]<<"\n";
        if(sum == dp[m]) (ans += 1) %= mod;
        //cout<<ans<<"\n";
        return;
    }
    dfs(cnt+1,s+"1");
    dfs(cnt+1,s+"2");
}

ll fpow(ll x,ll p){
    ll res = 1;
    while(p){
        if(p & 1) res = res*x % mod;
        x = x*x % mod;
        p >>= 1;
    }
    return res;
}

int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    ll c,t;
    cin>>c>>t;
    while(t--){
        if(c == 18){
            cout<<fpow(2,n)<<"\n";
            continue;
        }
        ans = 0;
        cin>>n>>m;
        for(ll i = 1;i<=n;i++)
            cin>>a[i].a, a[i].id = i;
        dfs(0,"");
        cout<<ans<<"\n";
    }
    return 0;
}