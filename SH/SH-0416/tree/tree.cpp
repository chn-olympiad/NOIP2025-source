#include <iostream>
#include <vector>
#include <unordered_set>
using namespace std;

using LL = long long;

const int N = 10;
int a[N];
vector<int> graph[N];
int n;

int mex(unordered_set<int> &s) {
    for (int i = 0; i <= N; i++) {
        if (!s.count(i)) {
            return i;
        }
    }
    return N + 1;
}

void dfs(int u, unordered_set<int> &s) {
    s.insert(a[u]);
    for (int v : graph[u]) {
        dfs(v, s);
    }
}

int solve(int i) {
    if (i == n + 1) {
        //for (int j = 1; j <= n; j++) {
        //    cout << a[j] << ' ';
        //}
        int sum = 0;
        for (int j = 1; j <= n; j++) {
            unordered_set<int> nodes;
            dfs(j, nodes);
            sum += mex(nodes);
        }
        //printf(": %d\n", ret); cout << flush;
        return sum;
    }
    int ret = 0;
    for (int j = 0; j < n; j++) {
        a[i] = j;
        ret = max(ret, solve(i + 1));
    }
    return ret;
}

int main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);


    int t, _;
    cin >> t;
    while (t--) {
        cin >> n >> _;
        for (int u = 1; u <= n; u++) {
            graph[u].clear();
        }
        for (int u = 2; u <= n; u++) {
            int p;
            cin >> p;
            graph[p].push_back(u);
        }
        cout << solve(1) << endl;
    }

    fclose(stdin);
    fclose(stdout);
}
