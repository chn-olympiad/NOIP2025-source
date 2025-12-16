#include<bits/stdc++.h>
using namespace std;
int T;
int n, m;
const int MAXN = 8e3 + 10;
int p[MAXN];
int main()
{
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    cin >> T;
    while (T--)
    {
        cin >> n >> m;
        for(int i = 1; i <= n; ++i) cin >> p[i];
        cout << n + 1 << '\n';
    }
    return 0;
}