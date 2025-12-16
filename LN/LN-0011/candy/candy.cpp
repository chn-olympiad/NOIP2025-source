# include <algorithm>
# include <iostream>
# include <vector>

using std::cin;
using std::cout;
using std::vector;

constexpr int inf = 0x3f3f3f3f;

struct shop {
    int x, y;
};

inline bool cmp(const shop &a, const shop &b) {
    return a.x < b.x;
}

int main() {
    std::ios::sync_with_stdio(false);
    cin.tie(nullptr);

    std::freopen("candy.in", "r", stdin);
    std::freopen("candy.out", "w", stdout);

    int n;
    long long m;
    cin >> n >> m;

    vector<shop> shops(n);

    int mn_sum = inf * 2;
    int id = -1;

    for (int i = 0; i < n; ++i) {
        cin >> shops[i].x >> shops[i].y;

        if (shops[i].x + shops[i].y < mn_sum) {
            mn_sum = shops[i].x + shops[i].y;
            id = i;
        }
    }

    long long cyc = m / mn_sum;
    bool status = (m - cyc * mn_sum >= shops[id].x);
    long long cur = cyc * 2 + status;
    long long rest = m - cyc * mn_sum - status * shops[id].x;

    long long ans = cur;

    auto opt = shops[id];
    shops[id] = {inf, inf};

    std::sort(shops.begin(), shops.end(), cmp);

    auto apply = [&](int goal) {
        if (goal <= rest) {
            return;
        }

        long long need = (goal - rest) / mn_sum;
        rest += need * mn_sum;
        cur -= need;

        if (rest >= goal) {
            return;
        }

        if (status) {
            rest += opt.x;
            cur -= 1;
        } else {
            rest += opt.y;
            cur -= 1;
        }
        status = !status;

        if (rest >= goal) {
            return;
        }

        if (status) {
            rest += opt.x;
            cur -= 1;
        } else {
            rest += opt.y;
            cur -= 1;
        }
        status = !status;
    };

    for (int i = 0; i < n - 1; ++i) {
        apply(shops[i].x);
        rest -= shops[i].x;
        cur += 1;

        ans = std::max(ans, cur);
    }

    cout << ans;

    return 0;
}
