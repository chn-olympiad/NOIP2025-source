#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 100000;
struct Candy
{
    ll x, y;
    bool operator<(const Candy& other) const
    {
        return x < other.x;
    }
};
int n;
ll m;
Candy candies[N + 5];
ll minx = 1e18, mintwo = 1e18, allx;
ll sums;
int main()
{
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    cin >> n >> m;
    for (int i = 1; i <= n; ++i)
    {
        cin >> candies[i].x >> candies[i].y;
        minx = min(minx, candies[i].x);
        mintwo = min(mintwo, candies[i].x + candies[i].y);
    }
    sort(candies + 1, candies + n + 1);
    int ind = 1, sums = candies[1].x;
    while (++ind <= n && candies[ind - 1].x + candies[ind].x <= mintwo)
    {
        sums += candies[ind].x;
        // cout << "Index = " << ind << " Sum = " << sums << '\n';
    }
    --ind;
    // cout << "Index = " << ind << " Sum = " << sums << '\n';
    cout << max(ind + (m - sums) / mintwo * 2, ind - 1 + (m - sums + candies[ind].x) / mintwo * 2);
    return 0;
}
