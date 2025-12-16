#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 1e5 + 5;
const int inf = 1e18 + 7;
struct node
{
    int x, id;
    int val;
};
priority_queue<node> q;
int a[N][3], pri[N];
bool flg[N][3];
bool operator< (node x, node y)
{
    if (x.val == y.val)
        return a[x.x][3 - x.id] > a[y.x][3 - y.id];
    return x.val > y.val;
}
signed main(){
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(false);

    int n, m;
    cin >> n >> m;
    int mn = inf, mnp = 0;
    for (int i = 1; i <= n; i ++)
    {
        cin >> a[i][1] >> a[i][2];
        if (a[i][1] + a[i][2] < mn || (a[i][1] + a[i][2] == mn && a[i][2] > a[mnp][2]))
            mn = a[i][1] + a[i][2], mnp = i;
    }
    for (int i = 1; i <= n; i ++)
        if (i != mnp)
            q.push({i, 1, a[i][1]});
    int ans = 0;
    //cout << mnp << "\n";
    ans = (m / mn) * 2;
    for (int o = 1; o <= 2 * n; o ++)
    {
        node tp = q.top();
        q.pop();
        pri[o] = pri[o - 1] + tp.val;
        if (pri[o] > m) break;
        int tmp = o + (m - pri[o]) / mn * 2;
        if ((m - pri[o]) % mn >= a[mnp][1]) tmp ++;
        ans = max(ans, tmp);
        //cout << o << " " << pri[o] << " " << tmp << "\n";
        q.push({tp.x, 3 - tp.id, a[tp.x][3 - tp.id]});
    }
    cout << ans;

    return 0;
}