#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'
#define For(i,a,b) for(int i=(a);i<=(b);++i)
#define Rep(i,a,b) for(int i=(a);i>=(b);--i)
#define fre(x) freopen(#x ".in","r",stdin),freopen(#x ".out","w",stdout)
const int N=8e3+10;
int n,m,fa[N],c[N];
vector<int> g[N];
ll sum=0,ans=0;
#define uset unordered_set
pair<uset<int>,int> calc(int x){
    uset<int> t;
    int maxn=0;
    for(int y:g[x]){
        pair<uset<int>,int> k=calc(y);
        for(int d:k.first) t.insert(d);
        maxn=max(maxn,k.second);
    }
    t.insert(c[x]);
    int i=maxn;
    while(t.count(i)) i++;
    sum+=i;
    return {t,i};
}
void dfs(int x){
    if(x>n){
        sum=0,calc(1);
        ans=max(ans,sum);
        return ;
    }
    For(i,0,n) c[x]=i,dfs(x+1);
}
void solve(){
    cin>>n>>m;
    For(i,1,n) g[i].clear();
    For(i,2,n) cin>>fa[i],g[fa[i]].push_back(i);
    ans=0,sum=0;
    dfs(1);
    cout<<ans<<endl;
}
signed main(){
    fre(tree);
    ios::sync_with_stdio(0),cin.tie(0);
    int T;
    cin>>T;
    while(T--) solve();
    return 0;
}