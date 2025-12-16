#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll t, n, m, a[100001], p[100001], s[100001], ans;
vector<ll> e[100001];
void dfs(ll k, ll f){
    if(e[k].size() == 0){
        p[k] = p[f], s[f] = 1;
        if(!p[k]) ans++;
        return;
    }
    for(int i = 0; i < e[k].size(); i++){
        dfs(e[k][i], k);
        s[k] += s[e[k][i]];
    }
    ans += p[k] + s[k] + 1;
}
int main(){
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    scanf("%lld", &t);
    while(t--){
        scanf("%lld%lld", &n, &m);
        for(int i = 1; i <= n; i++){
            e[i].clear();
        }
        for(int i = 1; i <= n; i++){
            scanf("%lld", &a[i]);
            e[a[i]].push_back(i);
        }
        dfs(1, 0);
        printf("%lld\n", ans);
    }
    return 0;
}
