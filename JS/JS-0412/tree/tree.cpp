#include<bits/stdc++.h>
#define maxn 8005
#define ll long long

int T;
int n, m;
struct tree{
    std::vector<int> e;
    bool all_leaf, leaf; // all children are leaves
    int fa, heavy;
    ll val;
    int siz;
}tr[maxn];
ll ans;

void dfs1(int u){
    tr[u].all_leaf = 1;
    tr[u].siz = 1;
    for(auto & v : tr[u].e){
        if(!tr[v].e.empty()){
            tr[u].all_leaf = 0;
            tr[v].leaf = 0;
        }else{
            tr[v].leaf = 1;
        }
        dfs1(v);
        tr[u].siz += tr[v].siz;
        if(tr[tr[u].heavy].val < tr[v].val){
            tr[u].heavy = v;
        }
    }
    if(tr[u].leaf){
        tr[u].val = 0;
        ans++;
        //printf("%d : leaf +1\n", u);
        return;
    }
    if(tr[u].all_leaf){
        ans += 2;
        //printf("%d : all leaf +2\n", u);
        tr[u].val = tr[u].siz - 1;
    }else{
        tr[u].val = tr[tr[u].heavy].val + 1;
        ans += tr[u].val + 1;
        //printf("%d : not leaf +%d\n", u, tr[u].val + 1);
    }
}

int main(){
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    scanf("%d", &T);
    while(T--){
        ans = 0;
        scanf("%d%d", &n, &m);
        for(int i = 1; i <= n; i++){
            tr[i].e.clear();
        } 
        tr[1].fa = 0;
        for(int v = 2; v <= n; v++){
            int u;
            scanf("%d", &u);
            tr[u].e.push_back(v);
            tr[v].fa = u;
        }
        dfs1(1);
        printf("%lld\n", ans);
    }
    return 0;
}