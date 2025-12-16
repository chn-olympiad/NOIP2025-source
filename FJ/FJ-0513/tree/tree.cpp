#include <bits/stdc++.h>
#define FILE(x)  freopen(x".in","r",stdin),freopen(x".out","w",stdout)
#define endl '\n'
#define mem(a,v) memset(a,v,sizeof(a))
#define pb push_back
#define mkp make_pair
#define pii pair<int,int>
#define pll pair<long long,long long>
#define st first
#define nd second
using namespace std;
using ll=long long;
using lld=long double;
const int N=8010;
int T,n,m,sum[N],fa[N],ans;
vector<int>g[N];
void dfs(int u){
    sum[u]=1;
    for(int v:g[u])dfs(v),sum[u]=max(sum[u],sum[v]+1);
    ans+=sum[u];
}
void solve(){
    ans=0,cin>>n>>m;
    for(int i=2;i<=n;i++){
        cin>>fa[i];
        g[fa[i]].pb(i);
    }
    dfs(1);
    cout<<ans<<endl;
    for(int i=1;i<=n;i++)g[i].clear();
}
int main(){
    FILE("tree");
    ios::sync_with_stdio(false),
    cin.tie(0),cout.tie(0);
    for(cin>>T;T--;solve());
    return 0;
}
