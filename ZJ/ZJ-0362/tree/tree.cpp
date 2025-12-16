#include<bits/stdc++.h>
#define al(x) array<ll,x>
using namespace std;

typedef long long ll;
const ll MOD=998244353;
const ll N=8005,M=805;

ll T,n,m,ans;
ll fa[N];

vector<int> g[N];

set<int> s;
int a[N];

ll get(int u){
    ll res=0;
    for(auto v:g[u]){
        res+=get(v);
    }
    return res;
}

void dfs(int s){
    if(s==n+1){
        ans=max(ans,get(1));
        return;
    }
    for(int i=0;i<n;i++){
        a[s]=i;
        dfs(s+1);
    }
}

ll solve(){
    ans=0;
    cin>>n>>m;
    for(int i=1;i<=n;i++) g[i].clear();
    for(int i=1;i<=n;i++){
        cin>>fa[i];
        g[i].push_back(fa[i]);
        g[fa[i]].push_back(i);
    }
    dfs(1);
    return ans;
}

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("tree.in","r",stdin);
    // freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>T;
    while(T--) cout<<solve()<<"\n";
}