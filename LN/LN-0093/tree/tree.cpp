#include<bits/stdc++.h>
using namespace std;
int t;
int n, m;
const int maxn = 8e3 + 10;
int p[maxn];

int main()
{
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin >> t;
    while(t--) {
        cin >> n >> m;
        for(int i = 1; i <= n - 1; i++)
            cin >> p[i];
        if(m == 1) {
            cout << n + 1 << "\n";
        }
    }
    return 0;
}
