#include <bits/stdc++.h>
using namespace std;

int n, m, t;
int fat[8005];
vector<int> tr[8005];
int gain[8005];

int dfs(int now) {
    int cs = 0;
    int nowgain = 0;
    for (int son : tr[now]) {
        cs++;
        nowgain += dfs(son);
    }

    if (cs == 0) {
        nowgain = max(1, )
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);

    freopen("tree.in", stdin);
    freopen("tree.out", stdout);

    cin >> t;

    while (t--) {
        cin >> n >> m;
        int fa;
        for (int i = 2; i <= n; i++) {
            cin >> fa;
            fat[i] = fa;
            tr[fa].push_back(i);
        }


    }

    return 0;
}
