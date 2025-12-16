#include <bits/stdc++.h>

const int N = 10005;
int t, n, m, temp;
std::vector<std::vector<int>> childs;
std::vector<int> max_hight_lines;
void f(std::vector<int> line) {
    if (childs[line.back()].empty()) {
        int len = line.size();

        int max_len = max_hight_lines.size();
        if (len > max_len) {
            max_hight_lines = line;
        } else if (len == max_len) {
            for (int i = len - 1; i >= 0; --i) {
                if (childs[max_hight_lines[i]].size() < childs[line[i]].size()) {
                    max_hight_lines = line;
                    break;
                }
            }
        }
        return;
    }

    int len = childs[line.back()].size();
    for (int i = 0; i < len; ++i) {
        line.push_back(childs[line.back()][i]);
        f(line);
        line.pop_back();
    }
}

long long childs_count[N];
long long childs_count_init(int node) {
    int len = childs[node].size();
    if (len == 0) return childs_count[node] = 0;
    int cnt = 0;

    for (int i = 0; i < len; ++i) {
        cnt += childs_count_init(childs[node][i]) + 1;
    }

    return childs_count[node] = cnt;
}

int main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    scanf("%d", &t);
    while (t--) {
        // std::cin >> n >> m;
        scanf("%d%d", &n, &m);
        childs.clear();
        childs.resize(n + 10);
        max_hight_lines.clear();
        for (int i = 1; i < n; ++i) {
            // std::cin >> temp;
            scanf("%d", &temp);
            childs[temp].push_back(i + 1);
        }


        f({1});
        childs_count_init(1);

        long long pre = 0;
        for (int i = max_hight_lines.size() - 1; i >= 0; --i) {
            pre += childs_count[max_hight_lines[i]] + 1;
        }

        // std::cout << pre << '\n';
        printf("%lld\n", pre);
    }


    return 0;
}
