#include<bits/stdc++.h>
using namespace std;
const int N = 8010;
vector<int> g[N];
int res, dfa[N], cnt, val[N], n, m, tmp;
void Dfs(int x)
{
    int now = cnt;
    dfa[++cnt] = x;
    bitset<N> bs;
    bs.set();
    for(auto i : g[x]) Dfs(i);
    for(int i = now; i <= cnt; i++) bs[val[dfa[i]]] = 0;
    res += bs._Find_first();
}
void Bf(int x)
{
    if(x > n)
    {
        res = cnt = 0;
        Dfs(1);
        tmp = max(tmp, res);
        return;
    }
    for(int i = 0; i < n; i++)
    {
        val[x] = i;
        Bf(x + 1);
    }
}
void Solve()
{
    cin >> n >> m;
    if(m == 2)
    {
        cout << n + 1 << '\n';
        return;
    }
    tmp = 0;
    Bf(1);
    cout << tmp << '\n';
}
int main()
{
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while(t--) Solve();
    return 0;
}