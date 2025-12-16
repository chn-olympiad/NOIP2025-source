#include <bits/stdc++.h>
#define ll long long
#define str string
#define N 8003
using namespace std;

vector<int> gv[N];

int dfs(int u){
    for(int v:gv[u]){
    }
}

int main(){
    int t;
    scanf("%d",&t);
    while(t--){
        int n,m;
        scanf("%d%d",&n,&m);
        for(int i=1;i<=n;i++) gv[i].clear();
        for(int i=2;i<=n;i++){
            int p;
            scanf("%d",&p);
            gv[p].push_back(i);
        }
        dfs(1);
    }
    return 0;
}
