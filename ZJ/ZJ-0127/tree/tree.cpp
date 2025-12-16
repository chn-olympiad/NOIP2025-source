#include<bits/stdc++.h>
#define int long long
#define ull unsigned long long
#define pii pair<int,int>
using namespace std;
const int N=15;
int n,m;
vector<int> e[N];
int ans,sum;
int a[N],f[N];
set<int> S[N];
void dfs(int x){
    S[x]={a[x]};
    for(auto y:e[x]){
        dfs(y);
        for(auto tt:S[y])S[x].insert(tt);
    }
    for(int i=0;i<=n+1;++i){
        if(S[x].find(i)==S[x].end()){
            f[x]=i;
            break;
        }
    }
    sum+=f[x];
}
void sol(int k){
    if(k==n){
        sum=0;
        dfs(1);
        ans=max(ans,sum);
        return;
    }
    for(int i=0;i<n;++i){
        a[k]=i;
        sol(k+1);
    }
}
void solve(){
    cin>>n>>m;
    for(int i=1;i<=n;++i)e[i].clear();
    for(int i=2;i<=n;++i){
        int p;
        cin>>p;
        e[p].push_back(i);
    }
    ans=0;
    sol(1);
    cout<<ans<<"\n";
}
signed main(){
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T;
    cin>>T;
    while(T--)solve();
}