#include<bits/stdc++.h>

using i64 = long long;
using pint = std:: pair<i64, i64>;
constexpr i64 MAXN = 100000;

i64 N, M, tt = LLONG_MAX, chs, res = 0, rest = 0;
bool flag = false;
pint can[1 + MAXN];

int main(){
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    std:: ios:: sync_with_stdio(false);
    std:: cin.tie(nullptr);
    std:: cin >> N >> M;
    for (int i = 1 ; i <= N ; i++){
        std:: cin >> can[i].first >> can[i].second;
        tt = std:: min(can[i].first + can[i].second, tt);
    }
    std:: sort(can + 1, can + N + 1, [](pint A, pint B){
        return A.first < B.first;
    });
    res = M / tt * 2;
    for (i64 i = 1, p = 0 ; i <= N ; i++){
        p += can[i].first;
        if (p > M) break;
        res = std:: max(res, i + (M - p) / tt * 2);
    }
    std:: cout << res << '\n';
    return 0;
}