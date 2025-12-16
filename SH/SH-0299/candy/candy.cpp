#include <iostream>
#include <algorithm>
#include <vector>
int x[100010], y[100010];
struct Candy{
    int i;
    bool flag;
    explicit Candy(const int i) : i(i), flag(false) {}
    explicit Candy() : flag(false) {}
    void b() noexcept {
        this->flag = ! this->flag;
    }
    int p() const noexcept {
        if (flag) return y[i];
        return x[i];
    }
    int pp() const noexcept {
        return x[i] + y[i];
    }
    friend bool operator <(const Candy a, const Candy b) noexcept {
        return a.p() < b.p();
    }
};
bool cmp_sum(const Candy a, const Candy b) noexcept {
    return a.pp() < b.pp();
}
int n;
long long int m, cnt = 0;
std::vector<Candy> candies;
int main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    std::cin >> n >> m;
    for (int i = 0; i < n; ++i) {
        std::cin >> x[i] >> y[i];
        candies.emplace_back(i);
    }
    std::sort(candies.begin(), candies.end());
    const auto min_it = std::min_element(candies.begin(), candies.end(), cmp_sum);
    for (auto &candy : candies) {
        if (candy.p() * 2 >= min_it->pp()) break;
        if (candy.p() > m) break;
//        std::cout << candy.i << ": " << candy.p() << '\n';
        m -= candy.p();
        candy.b();
        ++cnt;
    }
//    std::cout << min_it->i << ": " << min_it->pp() << " * " << m / min_it->pp() << '\n';
    cnt += m / min_it->pp() * 2;
    m %= min_it->pp();
    std::sort(candies.begin(), candies.end());
    for (auto &candy : candies) {
        if (candy.p() > m) break;
//        std::cout << "-: " << candy.p() << '\n';
        m -= candy.p();
        candy.b();
        ++cnt;
    }
    std::cout << cnt << std::endl;
    return 0;
}
