#include <bits/stdc++.h>

int main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    std::ios::sync_with_stdio(false); std::cin.tie(0);

    int n;
    long long m;
    std::cin >> n >> m;
    std::vector<int> fir(n + 1), sec(n + 1);
    for (int i = 1; i <= n; i++) {
        std::cin >> fir[i] >> sec[i];
    }

    int min_2 = fir[1] + sec[1];
    for (int i = 2; i <= n; i++) {
        min_2 = std::min(min_2, fir[i] + sec[i]);
    }

    auto odd = fir;
    std::sort(odd.begin() + 1, odd.end());
    long long answer = m / min_2 * 2, odd_sum = 0;
    for (int i = 1; i <= n; i++) {
        odd_sum += odd[i];
        if (odd_sum > m) { break; }
        answer = std::max(answer, i + (m - odd_sum) / min_2 * 2);
    }
    std::cout << answer << '\n';

    return 0;
}