#include <bits/stdc++.h>

#define multicase() int t;cin>>t;while(t--)
using namespace std;
using ll = long long;
using pii = pair<ll,ll>;

const ll kMaxN = 8007;

vector<ll> g[kMaxN];

ll n , m;

ll dp[kMaxN];
ll dep[kMaxN];

void dfs(ll u , ll fa){
    dp[u] = 1;
    dep[u] = dep[fa] + 1; 
    for(auto v : g[u]){
        if(fa == v) continue;
        dfs(v , u);
        dp[u] = max(dp[u] , dp[v] + 1);
    }
}

ll ans;

void solve(){
    ans = 0;
    cin>>n>>m;
    for(int i = 2 ; i <= n ; i++){
        ll p;
        cin>>p;
        g[p].push_back(i);
    }
    dfs(1 , 0);
    for(int i = 1 ; i <= n ; i++){
        ans += dp[i];
    }
    cout<<ans;
    for(int i = 1 ; i <= n ; i++){
        g[i].clear();
        dp[i] = 0;
    }
}

int main(){
    freopen("tree.in" , "r" , stdin);
    freopen("tree.out" , "w" , stdout);
    multicase(){
        solve();
        cout<<"\n";
    }
    return 0;
}

// 被坑了，这题不好写 11:39
// 不对，怎么送48pts 11:44