#include<bits/stdc++.h>
using namespace std;
#define N 10
int n,m;
vector<int>son[N];
int v[N];
int ans=0;
int check(int u){
    int res=0;
    for(int v:son[u]){
        res|=check(v);
    }
    res|=(1<<v[u]);
    for(int i=0;i<n;i++){
        if(!((res>>i)&1)){
            ans+=i;
            break;
        }
    }
    return res;
}
int aans=0;
void dfs(int stp){
    if(stp==n+1){
        ans=0;
        check(1);
        aans=max(ans,aans);
        return;
    }
    for(int i=0;i<n;i++){
        v[stp]=i;
        dfs(stp+1);
    }
}
void solve(){
    for(int i=1;i<=n;i++) son[i].clear();
    cin>>n>>m;
    for(int i=2;i<=n;i++){
        int tmp;
        cin>>tmp;
        son[tmp].push_back(i);
    }
    aans=0;
    dfs(1);
    cout<<aans<<endl;
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int t;
    cin>>t;
    while(t--) solve();
    return 0;
}