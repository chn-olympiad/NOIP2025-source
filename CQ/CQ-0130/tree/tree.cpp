#include<bits/stdc++.h>
const int N=8005;
int n,m;
std::vector<int> E[N];
namespace N_7{
    bool chk(){ return n<=7; }
    int w[20],ans,sum;
    int gett(int x){
        for(int i=0;i<=n;i++) if(!(x>>i&1)) return i;
        return -1;
    }
    int calc(int u){
        int st=1<<w[u];
        for(auto v:E[u]) st|=calc(v);
        sum+=gett(st);
        return st;
    }
    void dfs(int stp){
        if(stp>n) return sum=0,calc(1),ans=std::max(ans,sum),void();
        for(int i=0;i<=n;i++) w[stp]=i,dfs(stp+1);
    }
    void work(){
        ans=0;
        dfs(1);
        std::cout<<ans<<"\n";
    }
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    std::ios::sync_with_stdio(false),std::cin.tie(nullptr),std::cout.tie(nullptr);
    int T; std::cin>>T;
    for(;T--;){
        std::cin>>n>>m;
        for(int i=1;i<=n;i++) E[i].clear();
        for(int i=2;i<=n;i++){
            int p; std::cin>>p;
            E[p].push_back(i);
        }
        N_7::work();
    }
    return 0;
}

