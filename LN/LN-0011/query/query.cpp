# include <iostream>
# include <vector>

using std::cin;
using std::cout;
using std::vector;

typedef unsigned long long ull;

constexpr long long inf = 0x3f3f3f3f3f3f3f3f;

struct info {
    long long val;
    int pos;
};

inline info get_mn(const info &a, const info &b) {
    return (a.val < b.val) ? a : b;
}

inline info get_mx(const info &a, const info &b) {
    return (a.val > b.val) ? a : b;
}

struct ST {
    vector<info> mn_t[16], mx_t[16];

    ST(int n, const vector<int> &sequence) {
        mn_t[0] = mx_t[0] = sequence;

        for (int i = 0; i < n; ++i) {
            mn_t[i].resize(n);

            for (int j = 0; j + (1 << i) <= n; ++j) {
                mn_t[i][j] = get_mn(mn_t[i - 1][j], mn_t[i - 1][j + (1 << (i - 1))]);
            }
        }

        for (int i = 0; i < n; ++i) {
            mx_t[i].resize(n);

            for (int j = 0; j + (1 << i) <= n; ++j) {
                mx_t[i][j] = get_mx(mx_t[i - 1][j], mx_t[i - 1][j + (1 << (i - 1))]);
            }
        }
    }

    inline info qmx(int l, int r) {
        int len = std::__lg(r - l + 1);

        return get_mx(mx_t[len][l], mx_t[len][r - (1 << len) + 1]);
    }

    inline info qmn(int l, int r) {
        int len = std::__lg(r - l + 1);

        return get_mn(mn_t[len][l], mx_t[len][r - (1 << len) + 1]);
    }
};

int main() {
    std::ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<int> sequence(n);

    for (auto &a: sequence) {
        cin >> a;
    }

    vector<long long> pre(n + 1, 0);
    
    for (int i = 0; i < n; ++i) {
        pre[i + 1] = pre[i] + sequence[i];
    }

    ST table(n + 1, pre);

    int Q;
    cin >> Q;

    while (Q--) {
        int l, r;
        cin >> l >> r;

        ull ans = 0;

        for (int i = 0; i < n; ++i) {
            long long cur_ans = 0;

            for (int j = i; j < n && j <= i + r; ++j) {
                // cur_ans = std::min
            }
        }
    }
}
