#include <iostream>
#include <vector>
#include <algorithm>
#include <queue>

using namespace std;

#define int long long

const int N = 100005;
typedef pair<int, int> PII;
typedef long long LL;

PII candy[N];
bool st[N];
priority_queue<PII, vector<PII>, greater<PII>> heap;

signed main()
{
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);

    int n, m; cin >> n >> m;

    int minn = 2e9, X, Y;
    for (int i = 1; i <= n; i++)
    {
        int x, y; cin >> x >> y;
        candy[i] = { x, y };
        if (x + y < minn)
        {
            minn = x + y;
            X = x, Y = y;
        }
        else if (x + y == minn && x > X) X = x, Y = y;
    }

    sort(candy + 1, candy + n + 1);


    for (int i = 1; i <= n; i++)
    {
        if (candy[i].first < X || candy[i].first < Y)
            heap.push({ candy[i].first, i });

    }

    PII last;

    int ans = 0;
    while (heap.size() >= 2 && m > 0)
    {
        PII a = heap.top(); heap.pop();
        PII b = heap.top(); heap.pop();
        if (a.first + b.first < minn)
        {
            st[a.second] = st[b.second] = true;
            ans += 2;
            m -= (a.first + b.first);
            last = { a.first, b.first };
        }
        else break;
    }

    ans += (m / minn) * 2;
    m -= (m / minn) * minn;

    bool flag = false;
    for (int i = 1; i <= n; i++)
    {
        if (st[i]) continue;

        if (m >= candy[i].first)
        {
            ans++;
            m -= candy[i].first;
            flag = true;
        }
    }

    if (!flag)
    {
        m -= minn - (last.first + last.second);
        if (m >= last.first)
        {
            ans++;
            m -= last.first;
        }
    }

    cout << ans;

    return 0;
}
