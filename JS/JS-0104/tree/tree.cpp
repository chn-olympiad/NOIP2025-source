#include<bits/stdc++.h>
using namespace std;

const int N = 8005;
int n,m,p[N],dep[N],sz[N];
int maxdep = 0;

vector<int> T[N];
inline void AddEdge(int fa,int ch){
    T[fa].push_back(ch);
    return;
}

void dfs1(int id){
    dep[id] = dep[p[id]] + 1;
    maxdep = max(maxdep,dep[id]);
    sz[id] = 1;
    for(int ch : T[id]){
        dfs1(ch);
        sz[id] += sz[ch];
    }
    return;
}


void init_turn(){
    for(int i = 1;i <= n;i++){
        dep[i] = sz[i] = 0;
        T[i].clear();
    }
    return;
}

namespace BruteForce{
    int val[N];
    void dfs_calc(int id){
    
    }
    void generate(int id,int maxNum){
        if(id >= n + 1){
            
        }
        for(int i = 1;i <= maxNum;i++){
            val[id] = i;
            generate(id + 1,maxNum);
        }
    }
    int solve(){
        generate(1,sz[1]);
        return 0;
    }
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);

    int t; scanf("%d",&t);
    while(t--){
        scanf("%d %d",&n,&m);

        init_turn();

        for(int i = 2;i <= n;i++){
            scanf("%d",&p[i]);
            AddEdge(p[i],i);
        }

        dfs1(1);

        int ans = 0;
        for(int i = 1;i <= n;i++){
            ans += maxdep - dep[i] + 1;
        }
        printf("%d\n",ans);
    }

    return 0;
}