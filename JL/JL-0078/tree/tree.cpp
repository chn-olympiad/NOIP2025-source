#include <bits/stdc++.h>
using namespace std ;
int n, m ;
struct Tree{
    int fa ;
    vector<int> son ;
    int son_cnt = 0 ;
    int son_max = 0 ;}tree[8003];
void dfs(int pos){
    bool flag = 0 ;
    for (auto i=tree[pos].son.begin(); i != tree[pos].son.end(); i++)
        flag = 1 ;
    if (!flag){
        tree[tree[pos].fa].son_max = max(tree[tree[pos].fa].son_max, 1) ;
        return ;
    }
    for (auto i=tree[pos].son.begin(); i != tree[pos].son.end(); i++){
        dfs(*i) ;
        tree[pos].son_max = max(tree[pos].son_max, tree[*i].son_max + 1) ;
        /*if (pos == 1)
            printf("%d\n", tree[pos].son_max) ;*/
    }
    tree[pos].son_max = max(tree[pos].son_max, tree[pos].son_cnt) ;
}
int main (){
    freopen("tree.in", "r", stdin) ;
    freopen("tree.out", "w", stdout) ;
    int t ;
    scanf ("%d", &t) ;
    while(t--){
        scanf ("%d%d", &n, &m) ;
        for (int i=2; i<=n; i++){
            tree[i].fa = 0 ;
            tree[i].son.resize(0) ;
            tree[i].son_cnt = tree[i].son_max = 0 ;
            int p ;
            scanf ("%d", &p) ;
            tree[i].fa = p ;
            tree[p].son.push_back(i) ;
            tree[p].son_cnt++ ;
        }
        dfs(1) ;
        long long ans = 0 ;
        bool vis[8003]  {0} ;
        for (int i=1; i<=n; i++){
            //printf ("%d\n", tree[i].son_max) ;
            if (tree[i].son_cnt)
                ans += tree[i].son_max + 1 ;
            else
                if(!vis[tree[i].fa]){
                    ans++ ;
                    vis[tree[i].fa] = 1 ;
                }
        }
        printf ("%lld\n", ans) ;
    }
    return 0 ;
}
