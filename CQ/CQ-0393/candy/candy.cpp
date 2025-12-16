#include <bits/stdc++.h>
#define FASTIO ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
#define int ll
using namespace std;
using ll = long long;
using pii = pair<int, int>;
const int N = 2e5 + 5;
bool __st__;
int n, m;
struct node
{
    int x, y;
    bool operator<(const node &t) const & { return x < t.x; }
    // bool operator<(const node &t) const & { return x + y < t.x + t.y; }
} a[N], b[N];
bool cmp3(const node &a, const node &b)
{
    int sa = a.x, sb = b.x;
    if (a.y <= n)
        sa *= 2;
    if (b.y <= n)
        sb *= 2;
    return sa < sb;
}
bool stt[N];
priority_queue<pii> q;
bool __ed__;
void PrintMemUse() { cerr << (&__st__ - &__ed__) / 1048576.0 << '\n'; }
signed main()
{
    FASTIO;
    PrintMemUse();
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
        cin >> a[i].x >> a[i].y;
    for (int i = 1; i <= n; i++)
    {
        b[i] = node{a[i].x, i};
        b[i + n] = node{a[i].x + a[i].y, i + n};
    }
    sort(b + 1, b + n * 2 + 1, cmp3);
    int ans = 0;
    for (int i = 1; i <= n * 2; i++)
    {
        if (b[i].y <= n)
        {
            if (m < b[i].x)
                continue;
            ans++;
            m -= b[i].x;
            stt[b[i].y] = 1;
            q.push({b[i].x, b[i].y});
        }
        else
        {
            if (m < b[i].x)
                continue;
            int tmp = m / b[i].x;
            ans += tmp * 2;
            m %= b[i].x;
        }
    }
    for (int i = 1; i <= n * 2; i++)
    {
        if (b[i].y > n)
        {
            while (q.size() && m + q.top().first >= b[i].x)
            {
                ans--;
                m += q.top().first;
                int tmp = m / b[i].x;
                ans += tmp * 2;
                m %= b[i].x;
                stt[q.top().second] = 0;
                q.pop();
            }
        }
    }
    cout << ans << '\n';
    return 0;
}
/*
g++ ../candy.cpp -o ./candy.exe -std=c++14 -O2 -Wall
./candy.exe


*/