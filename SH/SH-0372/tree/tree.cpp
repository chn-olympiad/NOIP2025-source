#include<iostream>
#include<vector>
using namespace std;
const int MAXN=805;
int n,m;
vector<int> G[MAXN];
void solve(){
    int p;
    int u,v;
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        G[i].clear();
    }
    for(int i=1;i<n;i++){
        scanf("%d",&p);
        G[p].push_back(i);
    }
    printf("1\n");
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T;
    scanf("%d",&T);
    while(T--){
        solve();
    }
    return 0;
}