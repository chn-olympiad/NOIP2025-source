#include <bits/extc++.h>

using namespace std;
namespace pbds = __gnu_pbds;

namespace {
    ifstream fin("query.in");
    ofstream fout("query.out");

    using heap = pbds::priority_queue<long>;

    const int N = 5e4 + 5;
    const long inf = numeric_limits<long>::max();

    int n, q;
    long a[N];
    ulong ans;
    heap h;
    heap::point_iterator it[N];

    void solve() {
        fin >> n;
        for (int i = 0; i < n; fin >> a[++i], a[i] += a[i - 1]);
        fin >> q;
        for (int l, r; q--; fout << ans << '\n') {
            fin >> l >> r, ans = 0, --l;
            for (int i = 1; i <= n; ++i, h.clear()) {
                long k = -inf;
                for (int j = i - r; j < i; ++j) {
                    if (j + r >= 0 && j + r <= n) it[j + r] = h.push(a[j + r]);
                    if (j + l >= i && j + l <= n) h.erase(it[j + l]);
                    if (j >= 0 && h.size()) k = max(k, h.top() - a[j]);
                }
                ans ^= (ulong)i * (ulong)k;
            }
        }
    }
}

int main() { solve(); }