#include <bits/stdc++.h>

using namespace std;

const int kMaxN = 1e5 + 5;

int n, a[kMaxN], q, l[kMaxN], r[kMaxN], cnt[kMaxN], p[kMaxN], que[kMaxN], h, t;
long long sum[kMaxN];
unsigned long long ans[kMaxN];
vector<int> vec;
vector<long long> v[kMaxN], st[15];

bool CheckA() {
    for (int i = 1; i <= q; i++) {
        if (l[i] != r[i]) return 0;
    }
    return 1;
}

int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	// freopen("query6.in", "r", stdin);
	// freopen("out.txt", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0);
    cin >> n;
    for (int i = 1; i <= n; i++) {
        cin >> a[i], sum[i] = sum[i - 1] + a[i];
    }
    cin >> q;
    for (int i = 1; i <= q; i++) {
        cin >> l[i] >> r[i];
        cnt[l[i]]++, cnt[r[i] + 1]--;
    }
    for (int i = 1; i <= n; i++) {
        cnt[i] += cnt[i - 1];
        if (cnt[i]) p[i] = vec.size(), vec.push_back(i);
    }
    for (int len : vec) {
        h = 1, t = 0;
        for (int i = 1; i <= n; i++) {
            while (h <= t && i - que[h] + 1 > len) h++;
            if (i + len - 1 <= n) {
                while (h <= t && sum[que[t] + len - 1] - sum[que[t] - 1] < sum[i + len - 1] - sum[i - 1]) t--;
            }
            que[++t] = i;
            v[i].push_back(sum[que[h] + len - 1] - sum[que[h] - 1]);
        }
    }
    if (CheckA()) {
        for (int i = 1; i <= q; i++) {
            unsigned long long ans = 0;
            for (unsigned long long j = 1; j <= n; j++) {
                ans ^= j * v[j][p[l[i]]];
            }
            cout << ans << '\n';
        }
    } else {
        for (int i = 0; i < 15; i++) st[i].resize(v[n].size());
        for (unsigned long long j = 1; j <= n; j++) {
            for (int i = 0; i < v[j].size(); i++) {
                st[0][i] = v[j][i];
            }
            for (int i = 1; i < 15; i++) {
                for (int k = 0; k + (1 << i) - 1 < v[j].size(); k++) {
                    st[i][k] = max(st[i - 1][k], st[i - 1][k + (1 << i - 1)]);
                }
            }
            for (int i = 1, L, R, t; i <= q; i++) {
                L = p[l[i]], R = p[r[i]], t = __lg(R - L + 1);
                ans[i] ^= j * max(st[t][L], st[t][R - (1 << t) + 1]);
            }
        }
        for (int i = 1; i <= q; i++) {
            cout << ans[i] << '\n';
        }
    }
	return 0;
}
/*
ulimit -s 102400 && g++ -std=c++14 -O2 -static -o query query.cpp && time ./query
*/