#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 8005;
int t,n,m,mp[N],isuplf[N],value[N],islf[N],ans;
vector <int> G[N];
void init(){
    memset(mp,0,sizeof(mp));
    memset(isuplf,0,sizeof(isuplf));
    memset(islf,0,sizeof(islf));
    memset(value,0,sizeof(value));
    memset(G,0,sizeof(G));
    ans = 0;
}
void read(){
    scanf("%lld%lld",&n,&m);
    for(int i = 2;i <= n;i++){
        int _t;
        scanf("%lld",&_t);
        mp[i] = _t;
    }
}
void rebuild(){
    for(int i = 2;i <= n;i++){
        G[mp[i]].push_back(i);
    }
}
int findlf(int u){
    if(G[u].empty()){islf[u] = 1;return 1;}
    else{
        int _t = 1;
        for(auto v : G[u]){
            _t &= findlf(v);
        }
        isuplf[u] = _t;
        return 0;
    }
}
void assign(int u){
    if(isuplf[u]){
        value[u] = G[u].size();
        //printf("a: %lld\n",value[u]);
        return;
    }
    else{
        for(auto v : G[u]){assign(v);}
        for(auto v : G[u]){
            value[u] = max(value[u],value[v]);
        }
        value[u]++;
        return;
    }
}
void sum(int u){
    if(isuplf[u]){ans += value[u]+2;
        //printf("%lld %lld\n",u,ans);
        return;
    }
    else if(islf[u]){
        ans += 1;
        //printf("%lld %lld\n",u,ans);
        return;
    }
    else{
        ans += value[u]+1;
        //printf("%lld %lld\n",u,ans);
    }
    for(auto v : G[u]){
        sum(v);
    }
}
void solve(){
    rebuild();
    findlf(1);
    assign(1);
    sum(1);
    printf("%lld\n",ans);
}
void solve2(){
    printf("%lld",n+1);
}
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    scanf("%lld",&t);
    while(t--){
        init();
        read();
        if(m<=2){solve2();}
        else{solve();}
    }
    return 0;
}