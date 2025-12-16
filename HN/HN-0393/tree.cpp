#include<bits/stdc++.h>
using namespace std;
void file_init(){
    #ifdef LOCAL
        freopen("tree3.in","r",stdin);
        freopen("tree.out","w",stdout);
    #else
        freopen("tree.in","r",stdin);
        freopen("tree.out","w",stdout);
    #endif
    return;
}
void fast_read(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    return;
}
int n,m;
const int N=8010;
vector<int>son[N];
void read(){
    cin>>n>>m;
    for(int i=2;i<=n;i++){
        int f;
        cin>>f;
        son[f].push_back(i);
    }
    return;
}
int val[N],col[N];
int ans;
int dfs(int now){
    int mx=0;
    for(int nxt:son[now]){
        mx=max(mx,dfs(nxt));
    }
    mx--;
    for(int nxt:son[now]){
        col[nxt]=++mx;
    }
    val[now]=++mx;
    col[now]=mx;
    return mx;
}
void solve(){
    for(int i=1;i<=n;i++){
        ans+=val[i]+(col[i]==val[i]);
    }
    return;
}
void clear(){
    ans=0;
    for(int i=1;i<=n;i++){
        son[i].clear();
    }
    return;
}
int main(){
    file_init();
    fast_read();
    int T;
    cin>>T;
    while(T--){
        clear();
        read();
        dfs(1);
        solve();
        cout<<ans<<'\n';
    }
    return 0;
}