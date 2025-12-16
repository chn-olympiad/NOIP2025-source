#include<bits/stdc++.h>
using namespace std;
#define up(s, e, i) for(int i = (s); i <= (e); i++)
#define down(s, e, i) for(int i = (s); i >= (e); i--)
#define all(x) x.begin(), x.end()
#define endl '\n'
#define int long long
#define ull unsigned long long

namespace Main
{
    const int N = 50010, inf = 0x3f3f3f3f3f3f3f3f;
    int n, a[N], q, sum[N];
    int L[N], R[N];
    int c[N], p[N];
    int res[31][N], resqj[31][31][N];
    int v[N];
    int ans[N], vis[N];
    void main()
    {
        freopen("query.in", "r", stdin);
        freopen("query.out", "w", stdout);
        ios::sync_with_stdio(0);
        cin.tie(0), cout.tie(0);
        cin >> n;
        up(1, n, i) cin >> a[i], sum[i] = sum[i - 1] + a[i];
        cin >> q;
        up(1, q, i)
        {
            cin >> L[i] >> R[i];
            c[L[i]]++, c[R[i] + 1]--;
        }
        up(1, n, i) c[i] += c[i - 1];
        up(1, n, i) p[i] = i;
        sort(p + 1, p + 1 + n, [&](int x, int y){return c[x] > c[y];});

        int B = min(n, 30ll);
        sort(p + 1, p + 1 + B);

        up(1, B, x)
        {
            int len = p[x];
            up(1, len - 1, i) v[i] = -inf;
            up(len, n, i) v[i] = sum[i] - sum[i - len];
            deque<int> q;
            up(1, len - 1, i)
            {
                while(!q.empty() && v[q.back()] < v[i]) q.pop_back();
                q.push_back(i);
            }
            up(1, n, i)
            {
                if(i + len - 1 <= n)
                {
                    while(!q.empty() && v[q.back()] < v[i + len - 1]) q.pop_back();
                    q.push_back(i + len - 1);
                }
                while(!q.empty() && q.front() < i) q.pop_front();
                res[x][i] = v[q.front()];
            }
        }

        up(1, B, L) up(L, B, R)
        {
            if(L == R) up(1, n, i) resqj[L][R][i] = res[L][i];
            else up(1, n, i) resqj[L][R][i] = max(resqj[L][R - 1][i], res[R][i]);
        }
        up(1, q, i)
        {
            up(1, n, j) ans[j] = -inf;
            int x = lower_bound(p + 1, p + 1 + B, L[i]) - p, y = upper_bound(p + 1, p + 1 + B, R[i]) - p - 1;
            if(x <= y) 
            {
                up(1, n, j) ans[j] = max(ans[j], resqj[x][y][j]);
            } 
            up(1, B, x) if(p[x] >= L[i] && p[x] <= R[i])
            {
                vis[p[x]] = 1;
            }
            up(L[i], R[i], len) if(!vis[len])
            {
                up(1, len - 1, i) v[i] = -inf;
                up(len, n, i) v[i] = sum[i] - sum[i - len];
                deque<int> q;
                up(1, len - 1, i)
                {
                    while(!q.empty() && v[q.back()] < v[i]) q.pop_back();
                    q.push_back(i);
                }
                up(1, n, i)
                {
                    if(i + len - 1 <= n)
                    {
                        while(!q.empty() && v[q.back()] < v[i + len - 1]) q.pop_back();
                        q.push_back(i + len - 1);
                    }
                    while(!q.empty() && q.front() < i) q.pop_front();
                    ans[i] = max(ans[i], v[q.front()]);
                }
            }
            up(L[i], R[i], len) vis[len] = 0;
            ull sum = 0;
            up(1, n, j) sum ^= (ull)j * ans[j];
            cout << sum << endl;
        }

    }
}

signed main()
{
    Main::main();
    return 0;
}

// g++ query.cpp -o exe -O2 -std=c++14 && ./exe