#include<bits/stdc++.h>
#define int long long

void solve()
{
    int n; std::cin >> n >> m;
    std::vector<int> a(n);
    for(int i = 1;i < n;i++) std::cin >> a[i];
    std::cout << n + 1 << '\n';
}

signed main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    std::ios::sync_with_stdio(0),std::cin.tie(0),std::cout.tie(0);
    int T = 1;std::cin >> T;
    while(T--) solve();
    return ;
}