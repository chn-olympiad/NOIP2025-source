#include<bits/stdc++.h>

using i64 = long long;
constexpr i64 MAXN = 5000;
constexpr i64 MAXM = 10000;
constexpr i64 MOD = 998244353;

i64 C, T, N, M, A[1 + MAXN], cur = 0, nxt = 1, pwr[1 + MAXN], chs[1 + MAXN][1 + MAXN];

/*
对于每个数，考虑让它为2；
一定有一些数选1在它前，选2在它后
枚举多少个1在它前，找到它的第一个非法组合，然后随便选
2^N-
预处理出i个数为1或2，和为x的方案数,
is from i chs x-i
*/

void init(){
    pwr[0] = 1;
    for (int i = 1 ; i <= MAXN ; i++){
        pwr[i] = pwr[i - 1] * 2 % MOD;
    }
    for (int i = 0 ; i <= MAXN ; i++){
        chs[i][0] = 1;
        for (int j = 1 ; j <= i ; j++){
            chs[i][j] = (chs[i - 1][j] + chs[i - 1][j - 1]) % MOD;
        }
    }
}

void solve(){
    std:: cin >> N >> M;
    i64 ans = pwr[N];
    std:: map<i64, int> cnt, bar;
    for (int i = 1 ; i <= N ; i++) std:: cin >> A[i];
    std:: sort(A + 1, A + N + 1, std:: greater<i64>());
    for (int i = 1 ; i <= N ; i++){
        int pos1 = 0, pos2 = 0;
        for (int j = i + 1 ; j <= N ; j++){
            if (2 * A[j] > A[i]) {
                if (pos1 == 0) pos1 = j;
                pos2 = j;
            } else {
                break;
            }
        }
        if (pos1 == 0) continue;
        int pos3 = pos2 + 1;
        for (int j = pos1 ; j <= pos2 ; j++){
            if (2 * (i - 1) + j - pos1 + 1 < M - 1) continue;
            if (i - 1 + j - pos1 + 1 > M - 1) continue;
            i64 res = chs[i - 1][M - 1 - (j - pos1 + 1) - (i - 1)];
            while (pos3 <= N && A[pos3] + A[j] >= A[i]) pos3++;
            res = (res * pwr[N - pos3 + 1]) % MOD;
            ans = (ans + MOD - res) % MOD;
        }
    }
    std:: cout << ans << '\n';
}

int main(){
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    std:: ios:: sync_with_stdio(false);
    std:: cin.tie(nullptr);
    init();
    std:: cin >> C >> T;
    while (T--) solve();
    return 0;
}