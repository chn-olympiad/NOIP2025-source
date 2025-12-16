#include<bits/stdc++.h>
using namespace std;
namespace Aurora{ void Main(); }
int main(){ return Aurora::Main(), 0; }
namespace Aurora{
    #define ll long long
    #define FILE "tree"
    const int N = 8005;
    int n, m;
    vector<int> G[N];
    int ans[N], dep[N];
    void dfs1(int x, int fa){
        dep[x] = dep[fa] + 1;
        for(auto to: G[x]) dfs1(to, x);
    }
    void Solve1(){
        dep[0] = -1;
        dfs1(1, 0);
        // cerr << "debug " << endl;
        int res = 0;
        for(int i = 2; i <= n; i++){
            if(G[i].size() == 0){
                if(dep[i] == 1) res++, ans[i] = 1;
                continue;
            } 
            res += G[i].size() + 2; ans[i] = G[i].size() + 1;
        }
        for(auto to: G[1]) ans[1] = max(ans[1], ans[to] + 1);
        res += ans[1];
        printf("%d\n", res);
    }
    int res = 0, rec[N];
    bool flag[N];
    void dfs3(int x){
        flag[rec[x]] = 1;
        for(auto to: G[x]) dfs3(to);
    }
    void dfs2(int x){
        if(x > n){ 
            int sum = 0;
            for(int i = 1; i <= n; i++){
                for(int j = 0; j <= n; j++) flag[j] = 0;
                dfs3(i);
                for(int j = 0; j <= n; j++) if(!flag[j]){ sum += j; break;}
            }
            res = max(res, sum);
            return;
        }
        for(int i = 0; i <= n; i++) rec[x] = i, dfs2(x + 1);
    }
    void Solve2(){
        dfs2(1);
        printf("%d\n", res);
    }
    void Solve(){
        scanf("%d%d", &n, &m);
        for(int i = 1; i <= n; i++) G[i].clear(), ans[i] = 0;
        for(int i = 2; i <= n; i++){
            int x; scanf("%d", &x);
            G[x].push_back(i);
        }
        if(m <= 2) Solve1();
        else Solve2();
    }
    void Main(){
        freopen(FILE".in", "r", stdin);
        freopen(FILE".out", "w", stdout);
        int T; scanf("%d", &T);
        while(T--) Solve();
    }
}
