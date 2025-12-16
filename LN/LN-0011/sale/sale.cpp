# include <algorithm>
# include <iostream>
# include <vector>

using std::cin;
using std::cout;
using std::vector;

constexpr int inf = 0x3f3f3f3f;
constexpr int inv2 = 499122177;

# define mo %mod
# define momo %=mod
constexpr int mod = 998244353;

inline bool cmp(int a, int b) {
    return a > b;
}

int C[5001][5001];
int pow_2[5001];

int main() {
    std::ios::sync_with_stdio(false);
    cin.tie(nullptr);

    std::freopen("sale.in", "r", stdin);
    std::freopen("sale.out", "w", stdout);

    C[0][0] = 1;
    for (int i = 1; i <= 5000; ++i) {
        C[i][0] = 1;

        for (int j = 1; j <= i; ++j) {
            C[i][j] = (C[i - 1][j - 1] + C[i - 1][j]) mo;
        }
    }

    pow_2[0] = 1;
    for (int i = 1; i <= 5000; ++i) {
        pow_2[i] = (pow_2[i - 1] << 1) mo;
    }

    int tid, T;
    cin >> tid >> T;

    while (T--) {
        int n, m;
        cin >> n >> m;

        vector<int> seq(n);

        for (auto &a: seq) {
            cin >> a;
        }

        std::sort(seq.begin(), seq.end(), cmp);

        int ans = 0;

        int ai2 = 0;

        for (int i = 0; i < n; ++i) {
            while (ai2 < i && seq[ai2] >= seq[i] * 2) {
                ai2 += 1;
            }

            int asum = 0;

            for (int j = i + 1; j < n; ++j) {
                while (asum < i && seq[asum] > seq[i] + seq[j]) {
                    asum += 1;
                }

                int large = ai2;
                int key = asum - ai2;
                int small = i - asum;
                int arbi = n - j - 1;
                
                if (key <= 0) {
                    continue;
                }

                int pre = m - 2 - large;

                if (pre < 0) {
                    continue;
                }

                int f;
                if (pre >= key) {
                    f = int(1ull * pow_2[arbi] * (C[large + key + small][pre] + mod - C[large + small][pre - key]) mo);
                    // cout << "!!" << i << ", " << j << ": " << f << "!!!\n";
                    // cout << large << " " << key << " " << small << " " << arbi << "!!~~\n";
                    (ans += f) momo;
                } else {
                    f = int(1ull * pow_2[arbi] * C[large + key + small][pre] mo);
                    (ans += f) momo;
                }

                // cout << i << ", " << j << ": " << f << "\n";
            }

            int large = ai2;
            int key = i - ai2;

            int pre = m - 2 - large;

            if (key <= 0) {
                continue;
            }

            if (pre < 0) {
                continue;
            }

            int f;
            if (pre >= key) {
                f = (C[large + key][pre] + mod - C[large][pre - key]) mo;
                // cout << i << "!!: " << large << " " << key << " " << pre << "~...~\n";
            } else {
                f = C[large + key][pre];
            }

            (ans += f) momo;

            // cout << i << ": " << f << "\n\n";
        }
        
        cout << (pow_2[n] + mod - ans) mo << "\n";
    }

    return 0;
}
