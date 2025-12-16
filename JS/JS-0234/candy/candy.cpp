#include <bits/stdc++.h>
using namespace std;
class Input
{
public:
    const Input &operator>>(string &x) const
    {
        x.clear();
        int ch;
        while (ch = getchar(), !feof(stdin) && isspace(ch))
            ;
        while (!feof(stdin) && !isspace(ch))
        {
            x.push_back(ch);
            ch = getchar();
        }
        return *this;
    }
    const Input &operator>>(char &x) const
    {
        int ch;
        while (ch = getchar(), !feof(stdin) && isspace(ch))
            ;
        x = ch;
        return *this;
    }
    template <typename T>
    const Input &operator>>(T &x) const
    {
        T f = 1;
        x = 0;
        int ch;
        while (ch = getchar(), !feof(stdin) && !isdigit(ch) && ch != '-')
            ;
        if (ch == '-')
            f = -f, ch = getchar();
        while (!feof(stdin) && isdigit(ch))
        {
            x = (x << 3) + (x << 1) + ch - 0x30;
            ch = getchar();
        }
        x *= f;
        return *this;
    }
};
Input read;
const int MAXN = 1e5 + 7;
int w[MAXN], infw = INT_MAX;
int main()
{
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    int n;
    long long m;
    read >> n >> m;
    for (int i = 1; i <= n; i++)
    {
        int x, y;
        read >> x >> y;
        w[i] = x;
        infw = min(infw, x + y);
    }
    sort(w + 1, w + n + 1);
    int n1;
    for (n1 = 1; n1 <= n; n1++)
        if (w[n1] >= (infw >> 1))
            break;
    n1--;
    long long sumv = 0, sumw = 0;
    for (int i = 1; i <= n1; i++)
        if (sumw + w[i] <= m)
            sumv++, sumw = sumw + w[i];
    if (sumv == n1)
    {
        long long get_inf_w_cnt = (m - sumw) / infw * 2;
        sumv += get_inf_w_cnt;
        sumw += get_inf_w_cnt / 2 * infw;
        if (n1 < n && w[n1 + 1] + sumw <= m)
            sumv++;
        else if (w[n1] >= infw - (m - sumw))
            sumv++;
    }
    printf("%lld\n", sumv);
    return 0;
}