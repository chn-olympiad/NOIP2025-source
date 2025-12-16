#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
int n;
vector<int> G[N];
int a[N];
int ans;
int dfs(int x){
    int idx=0;
    bool flag=false;
    for(auto i:G[x]){
        if(!G[i].size()&&!flag){
            a[i]=idx;
            idx++;
            continue;
        }
        idx=max(idx,dfs(i)+1);
        flag=true;
    }
    idx++;
    ans+=idx+1;
    return idx;
}
void solve(){
    int m;
    cin>>n>>m;
    for(int i=2;i<=n;i++){
        int p;
        cin>>p;
        G[p].push_back(i);
    }
    dfs(1);
    cout<<ans<<'\n';
    for(int i=1;i<=n;i++) G[i].clear();
    ans=0;
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T;
    cin>>T;
    while(T--){
        solve();
    }
}