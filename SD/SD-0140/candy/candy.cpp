#include <iostream>
#include <cstdio>
#include <algorithm>
#include <cmath>
#include <string>
#include <cstring>
#include <vector>
#include <queue>
#include <map>
#include <set>
#include <stack>
using namespace std;
#define int long long
int read()
{
    int res = 0, f = 1;
    char s = getchar();
    while (s < '0' || s > '9')
    {
        if (s == '-') f = -1;
        s = getchar();
    }
    while ('0' <= s && s <= '9')
    {
        res = (res << 1) + (res << 3) + (s ^ 48);
        s = getchar();
    }
    return res * f;
}
void write(int x)
{
    if (x < 10)
    {
        putchar(x + '0');
        return ;
    }
    write(x / 10);
    putchar(x % 10 + '0');
}
void wt(int x, bool o = 1)
{
    if (x < 0) putchar('-'), x = -x;
    write(x);
    putchar(o ? '\n' : ' ');
}
#define rd read()
#define pii pair<int,int>
#define ptc putchar('\n');
#define fileio(x) freopen(x".in","r",stdin);freopen(x".out","w",stdout);

const int N = 1e5 + 10;
const int MOD = 1e9 + 7;
const int Fill = 0x3f3f3f3f;
const int INF = 0x7fffffffffffffff;

int n, m;
// set<pii> q;
pii a[N];
int tmp[N];
signed main()
{
    fileio("candy");
    int ans = 0;
    int i, j;
    int cnt = 0;
    n = rd, m = rd;
    int min_ = INF;
    for (i = 1; i <= n; i++)
    {
        a[i].first = rd, a[i].second = rd;
        tmp[i] = a[i].first;
        min_ = min(min_, a[i].first + a[i].second);
    }
    sort(tmp + 1, tmp + n + 1);
    cnt = m / min_ * 2ll;
    m %= min_;
    int id = 0;
    for (i = 1; i <= n; i++)
    {
        if (m - tmp[i] >= 0)
        {
            cnt++;
            m -= tmp[i];
        }
        else
        {
            id = i;
            break;
        }
    }
    if (!id)
    {
        wt(cnt);
        return 0;
    }
    int top = min_ + m;
    int sum = 0;
    int lst = id - 1;
    for (i = id; i <= n; i++)
    {
        sum += tmp[i];
        if (sum <= top && i - lst > 2)
        {
            // cout << lst << ' ' << i << ' ' << top << ' ' << sum << endl;
            cnt -= 2;
            cnt += i - lst;
            lst = i;
            top -= sum;
            top += min_;
            sum = 0;
        }
    }
    wt(cnt);
    // wt(m);
    // for (i = 1; i <= n; i++)
    // {
    //     wt(tmp[i], 0);
    // }
}