#include<bits/stdc++.h>
using namespace std;
int t,n,m,ans,c[114514],d[10],su;
vector<int> e[114514];
inline void dfs3(int x){
    d[c[x]]=1;
    for(auto i:e[x]){
        dfs3(i);
    }
}
inline void dfs2(int x){
    for(auto i:e[x]){
        dfs2(i);
    }
    memset(d,0,sizeof(d));
    dfs3(x);
    int l=0;
    while(1){
        if(d[l]==0){
            break;
        }
        l++;
    }
    su+=l;
    //cout << x << ' ' << l << '\n';
}
inline void dfs(int x){
    if(x>n){
        su=0;
        dfs2(1);
        ans=max(ans,su);
        return;
    }
    for(int i=0;i<n;i++){
        c[x]=i;
        dfs(x+1);
    }
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin >> t;
    while(t--){
        ans=0;
        cin >> n >> m;
        for(int i=1;i<=n;i++){
            e[i].clear();
        }
        for(int i=2;i<=n;i++){
            int x;
            cin >> x;
            e[x].push_back(i);
        }
        dfs(1);
        cout << ans << '\n';
    }
    return 0;
}
