#include <bits/stdc++.h>
using namespace std;
int t;
int n,m;
int p[10005];
vector<int> G[10005]; 

void dfs(int dep){

    return ;
}
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout); 
    cin>>t;
    while(t--){
        cin>>n>>m;
        for(int i=1;i<=n;++i) G[i].clear();  
        for(int i=1;i<=n;++i){
            int p; cin>>p;
            G[i].push_back(p);
            G[p].push_back(i); 
        }
        cout<<rand()<<'\n'; 
    }
    return 0;
}