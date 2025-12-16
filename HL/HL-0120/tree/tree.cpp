#include <bits/stdc++.h>
#define int long long

using namespace std;

struct node{
    int father = 0;
    int indegree = 0;
    int value = 0;
    int minset = 0;
    bool isleaf = false;
};

signed main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    int t;
    cin >> t;
    while (t--) {
        int n, m;
        cin >> n >> m;
        vector<node> tree(n + 1);
        for (int i = 2; i <= n; i++) {
            cin >> tree[i].father;
            tree[tree[i].father].indegree++;
        }
        queue<int> q;
        for (int i = 1; i <= n; i++) {
            if (tree[i].indegree == 0) {
                q.push(i);
                tree[i].isleaf = true;
            }
        }
        while (q.size()) {
            int i = q.front();
            q.pop();
            if (tree[i].isleaf) {
                tree[i].value = tree[tree[i].father].value++;
                tree[i].minset = signed(tree[i].value == 0);
            } else {
                tree[i].minset += tree[i].value + 1;
                tree[tree[i].father].value = max(tree[i].value + 1, tree[tree[i].father].value);
            }
            tree[tree[i].father].minset += tree[i].minset;
            if (--tree[tree[i].father].indegree == 0) {
                q.push(tree[i].father);
            }
        }
        cout << tree[1].minset << endl;
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}

