#include <iostream>
#include <queue>

using namespace std;

using ll = long long;

const int MAX_N = 200001;
const ll INF = 0x7f7f7f7f7f7f7f7f;

int n;
ll m, l, r, mid, v, ml = INF, mli, ans, x[MAX_N], y[MAX_N];

ll get_v(ll c);

int main()
{
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);

    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    cin >> n >> m;
    for (int i = 1; i <= n; i++)
    {
        cin >> x[i] >> y[i];
        if (x[i] + y[i] < ml)
        {
            ml = x[i] + y[i];
            mli = i;
        }
    }
    l = 0;
    r = m / ml;
    while (l < r)
    {
        mid = (l + r) >> 1;
        v = get_v(mid);
        if (v > ans)
        {
            ans = v;
            l = mid;
        }
        else  { r = mid - 1; }
    }
    for (int i = max(0ll, mid - 100); i <= min(m / ml, mid + 100); i++)  { ans = max(ans, get_v(i)); }
    cout << ans << endl;

    return 0;
}

ll get_v(ll c)
{
    priority_queue<ll, vector<ll>, greater<ll> > pq;
    ll res = m - c * ml, sum = 0, cnt = 0;

    for (int i = 1; i <= n; i++)
    {
        pq.emplace(x[i]);
        sum += x[i];
    }
    if (sum <= res)  { return n + c * 2; }
    while (true)
    {
        auto temp = pq.top();

        pq.pop();
        if (temp > res)  { break; }
        res -= temp;
        cnt++;
    }
    return cnt + c * 2;
}
