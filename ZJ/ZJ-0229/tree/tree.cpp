#include <bits/stdc++.h>
#define int long long
using namespace std;

int n,m;

namespace sub1{
    const int N=53;
    vector <int> adj[N];
    int now=0,ans=0,a[N];
    set <int> s;
    void solve(int u){
        s.insert(a[u]);
        for (auto v:adj[u]){
            solve(v);
        }
    }
    void dfs(int u){
        if (u==n+1){
            now=0;
            // for (int i=1;i<=n;i++){
            //     cerr<<a[i]<<" ";
            // }
            // cerr<<"\n";
            for (int rt=1;rt<=n;rt++){
                s.clear();
                solve(rt);
                for (int i=0;i<=n;i++){
                    if (s.find(i)==s.end()){
                        now+=i;
                        break;
                    }
                }
            }
            ans=max(ans,now);
            return;
        }
        for (int i=0;i<n;i++){
            a[u]=i;
            dfs(u+1);
        }
    }
    void main(){
        for (int i=2;i<=n;i++){
            int fa;
            cin>>fa;
            adj[fa].emplace_back(i);
        }
        dfs(1);
        cout<<ans<<"\n";
    }
}

signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);

    int T;
    cin>>T;
    while (T--){
        cin>>n>>m;
        // if (m<=2) sub2::main();
        // else sub1::main();
        sub1::main();
    }

    return 0;
}