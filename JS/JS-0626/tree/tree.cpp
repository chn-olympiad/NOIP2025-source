#include <iostream>
#include <cstring>
#include <vector>
#include <bitset>
#include <cstdlib>
#include <ctime>
#include <cmath>
#define dbg(v) std::cout << #v "=" << v << '\n';

std::vector<int> G[8003];
int fa[8003], priority[8003], size[8003], depth[8003]; bool is_not_leaf[8003];

int n, m;

using L=long long;

L ans=0;

int dfs(int u) {
    size[u]=1;
    for(auto v : G[u]) {
        depth[v]=depth[u]+1;
        size[u] += dfs(v);
    }
    return size[u];
}

int select_zero(int u) {
    if(!is_not_leaf[u]) {
        priority[u]=0;
        return u;
    }
    int max_size=0;
    for(auto v : G[u]) {
        if(size[v] > size[max_size]) max_size=v;
    }
    return select_zero(max_size);
}

L solve1() {
    ans=1; depth[1]=1;
    dfs(1);
    // for(int i=1; i<=n; i++) std::cout << priority[i] << ' ';
    // std::cout << '\n';
    /*
    for(int i=1; i<=n; i++) {
        if(!is_not_leaf[i]) {
            int income=0, d=1;
            int level=fa[i];
            while(G[level].size() == 1) level=fa[level], ++d;
            income=depth[level];
        }
    }
    */
    int zero=select_zero(1);
    while(zero) {
        zero=fa[zero];
        ans += size[zero];
    }
    return ans;
}

std::bitset<8003> mex[8003];

L calc(int u) {
    L res=0;
    mex[u].set(priority[u]);
    for(auto v : G[u]) {
        res += calc(v);
        mex[u] |= mex[v];
    }
    // std::cout << "u=" << u << ",mex=" << mex[u] << '\n';
    for(int i=0; i<=n; i++) if(!(mex[u].test(i))) {res += i;break;}
    return res;
}

void ddfs(int step) {
    // dbg(step)
    if(step > n) {
        for(int i=1; i<=n; i++) mex[i]=mex[0];
        ans=std::max(ans, calc(1));
        return;
    }
    for(int i=0; i<n; i++) {
        priority[step]=i;
        ddfs(step+1);
    }
}

L solve2() {
    ans=0;
    ddfs(1);
    return ans;
}

L solve3() {
    L res;
    for(int i=1; i<=n; i++) priority[i]=rand()%n;
    for(int i=1; i<=n; i++) mex[i]=mex[0];
    res=calc(1);
    for(double T=2e8; T>=1.0; T*=0.972) {
        for(int t=0; t<250; t++) {
            int pos=rand()%n+1;
            int val=rand()%n;
            int origin=priority[pos];
            if(priority[pos]==val) val+=1, val %= n;
            priority[pos]=val;
            for(int i=1; i<=n; i++) mex[i]=mex[0];
            L dres=calc(1);
            if(dres > res) {
                res=dres;
            }else if(exp(-1.0*(res-dres)/T) > rand()*1.0/RAND_MAX) {
                priority[pos]=origin;
            }
        }
    }
    return res;
}

int main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    srand(time(nullptr));
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int T; std::cin >> T;
    while(T--) {
        std::cin >> n >> m;
        memset(fa, 0, sizeof(fa));
        memset(is_not_leaf, 0, sizeof(is_not_leaf));
        memset(size, 0, sizeof(size));
        memset(priority, -1, sizeof(priority));
        for(int i=1;i<=n;i++) G[i].clear();
        for(int i=2; i<=n; i++) std::cin >> fa[i], is_not_leaf[fa[i]]=true, G[fa[i]].push_back(i);
        if(n > 5) std::cout << solve3() << '\n';
        else std::cout << solve2() << '\n';
    }
}
