#include<bits/stdc++.h>
using namespace std;
const int maxn=8e3+5;
int T;
int n,m,ans,res;
int fa[maxn],a[maxn];
vector<int> G[maxn];
int dfs(int u){

}
int f_ans(int dep){
    if(dep>n){
        ans=max(ans,dfs(1));
        return;
    }
    for(int i=0;i<n;i++){
        a[dep]=i;
        f_ans(dep+1);
    }
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);
    cin>>T;
    while(T--){
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            int x;
            cin>>x;
            G[x].push_back(i);
            fa[i]=x;
        }
        f_ans(1);
        cout<<ans<<'\n';
    }
    return 0;
}
