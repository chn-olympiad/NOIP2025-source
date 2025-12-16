#include <bits/stdc++.h>
using namespace std;

const int N = 8005;
int T , n , m , p[N] , v[N] , ans , sum;
vector<int> g[N];

int check(int u)
{
    int s = 1 << v[u];
    for(auto v : g[u]) s |= check(v);
    for(int i = 0 ; i <= n ; i++) if(!((s >> i) & 1)) {sum += i; break;}
    return s;
}

void dfs(int now)
{
    if(now > n) {sum = 0; check(1); ans = max(ans , sum); return;}
    for(int i = 0 ; i <= n ; i++) v[now] = i , dfs(now + 1);
}

signed main()
{
    freopen("tree.in" , "r" , stdin);
    freopen("tree.out" , "w" , stdout);
    scanf("%d" , &T);
    while(T--)
    {
        scanf("%d %d" , &n , &m);
        for(int i = 1 ; i <= n ; i++) g[i].clear();
        for(int i = 2 ; i <= n ; i++) cin >> p[i] , g[p[i]].emplace_back(i);
        ans = 0; dfs(1);
        cout << ans << '\n';
    }
    return 0;
}