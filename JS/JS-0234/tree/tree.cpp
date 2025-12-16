// 8 pts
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
const int MAXN = 8007;
int p[MAXN], rk[MAXN], cnt_child[MAXN];
int n, m, ans;

// int calc()
// {
//     int u = 1;
// }
// void dfs(int x)
// {
//     if (x == n + 1)
//     {
//         ans = max(ans, calc());
//         return;
//     }
//     for (int i = 0; i < n; i++)
//     {
//         rk[x] = i;
//         dfs(x + 1);
//     }
// }
int main()
{
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    int T;
    read >> T;
    while (T--)
    {
        read >> n >> m;
        memset(cnt_child, 0x00, sizeof(cnt_child));
        for (int i = 2; i <= n; i++)
            read >> p[i], cnt_child[p[i]]++;

        ans = 0;
        if (m == 2)
        {
            int maxi = 0;
            for (int i = 2; i <= n; i++)
            {
                if (p[i] == 1)
                {
                    ans += cnt_child[i] + 1;
                    if (cnt_child[i])
                        ans++;
                    maxi = max(maxi, cnt_child[i] + 1);
                }
            }
            ans += maxi + 1;
        }
        printf("%d\n", ans);
    }
    return 0;
}