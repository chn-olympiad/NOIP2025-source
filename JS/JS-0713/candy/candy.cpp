#include <iostream>
#include <vector>
#include <algorithm>
#define int long long
#define endl "\n"
using namespace std;

vector<pair<int, pair<int, int>>> v;
int minn = 1e18 + 1, mini = 1, mint = 0;

bool check(int x, int m)
{
    int k = 0, amount = 0, base = minn / 2, j = 0, mina = 1e18 + 1;
    bool f = false;
    for (; v[j].first <= base && j < v.size(); j++)
    {
        if (mini == v[j].second.second) f = true, mina = min(mina, v[j].first);
        else k++, amount += v[j].first, mina = min(mina, v[j].second.first);
    }
    if (k >= x || (f && k >= x - 1))
    {
        amount = 0, k = 0;
        for (int i = 0; i < x; i++)
        {
            amount += v[i].first;
        }
        return amount <= m;
    }
    else
    {
        int delta = x - k;
        amount += minn * (delta / 2);
        if ((delta & 1) == 1) amount += min(min(mina, v[j].first), mint);
        // cout << x << " " << amount << " " << endl;
        return amount <= m;
    }
}

signed main()
{
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    int n, m;
    cin >> n >> m;
    for (int i = 0; i < n; i++)
    {
        int xi, yi;
        cin >> xi >> yi;
        v.push_back({xi, {yi, i}});
        if (minn > xi + yi)
            minn = xi + yi, mini = i, mint = xi;
        // if (minn == xi + yi && xi < mint) mini = i, mint = xi;
    }
    sort(v.begin(), v.end());
    int l = 0, r = m, ans = 0;
    while (l <= r)
    {
        int mid = (l + r) >> 1;
        if (check(mid, m))
        {
            ans = mid;
            l = mid + 1;
        }
        else
        {
            r = mid - 1;
        }
    }
    cout << ans << endl;
    return 0;
}
