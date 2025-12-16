#include <bits/stdc++.h>
#define IOS ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
using namespace std;
typedef long long ll;
int fa[8005];
void solve()
{
    int n, m;
    cin >> n >> m;
    for(int i = 1; i <= n; i ++) cin >> fa[i];
    cout << n + 2 << "\n";
    return;
}
int main()
{
    IOS;
    //freopen(".in", "r", stdin);
    //freopen(".out", "w", stdout);
    int T;
    cin >> T;
    while(T --) solve();
    return 0;
}