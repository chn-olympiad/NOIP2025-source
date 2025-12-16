#include <bits/stdc++.h>
using namespace std;
#define int long long
// clang-format off
#define lup(i,a,b) for(int (i)=(a);(i)<=b;(i)++)
#define ldn(i,a,b) for(int (i)=(a);(i)>=b;(i)--)
// clang-format on
int read();
void write(int, char = '\n');
constexpr int MAX_N = 100005;
int n, m;
int _spA = 1, _spB = 1;
int a[3][MAX_N], mina = 2000000008, mini;
int f[MAX_N*10][2], ans;
bool is_odd[MAX_N];
int dfs(int val)
{
    int bans = 0;
    lup(i, 1, n)
    {
        if (is_odd[i])
        {
            if (val >= a[0][i])
            {
                is_odd[i] = false;
                int tmp=dfs(val - a[0][i]) + 1;
                if(tmp>bans)bans=tmp;
                is_odd[i] = true;
            }
        }
        else
        {
            if (val >= a[1][i])
            {
                is_odd[i] = true;
                int tmp=dfs(val - a[1][i]) + 1;
                if(tmp>bans)bans=tmp;
                is_odd[i] = false;
            }
        }
    }
    return bans;
}
signed main()
{
#ifndef DEBUG_LOCALLY
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
#endif
    n = read();
    m = read();
    lup(i, 1, n)
    {
        a[1][i] = read(); //xi
        a[0][i] = read(); //yi
        a[2][i] = a[1][i] + a[0][i];
        if (mina > a[2][i])
        {
            mini = i;
            mina = a[2][i];
        }
        if (a[1][i] != a[0][i])
            _spA = 0;
        if (a[1][i] < a[0][i])
            _spB = 0;
    }
    if (n == 1)
    {
        int tmp = m / a[2][1];
        if (m - tmp * a[2][1] >= a[1][1])
            write(tmp * 2 + 1);
        else
            write(tmp * 2);
    }
    if (n == 2)
        write(dfs(m));
    else if (_spA)
    {
        lup(i, 1, m) lup(j, 1, n) if (i - a[0][j] >= 0) f[i][0] = max(f[i][0], f[i - a[0][j]][0] + 1);
        write(f[m][0]);
    }
    // else if (_spB)
    // {
    //     // int tmp = m / mina;
    //     // lup(i, 1, m - tmp * mina) lup(j, 1, n) if (i - a[0][j] > 0) f[i] = max(f[i], f[i - a[0][j]] + 1);
    //     // write(f[m-tmp*mina]+tmp*2);
    //     lup(i, 1, m) lup(j, 1, n)
    //     {

    //         if (i - a[3][j] >= 0)
    //             f[i][0] = max(f[i][0], f[i - a[3][j]][0] + 2);
    //         else if (i - a[0][j] >= 0)
    //             f[i][0] = max(f[i][0], f[i - a[0][j]][0] + 1);
    //     }
    //     write(f[m][0]);
    // }
    // else
    // {
    //     lup(i, 1, m) lup(j, 1, n)
    //     {
    //         if (i - a[0][j] >= 0)
    //             f[i][0] = max(f[i][0], f[i - a[0][j]][0] + 1);
    //         if (i - a[3][j] >= 0)
    //             f[i][0] = max(f[i][0], f[i - a[3][j]][0] + 2);
    //     }
    //     write(f[m][0]);
    // }
    else
        write(dfs(m));
    return 0;
}
int read()
{
    int _read_flag = 1, _read_data = 0;
    static char _read_ch = getchar();
    while (_read_ch > '9' || _read_ch < '0')
    {
        if (_read_ch == '-')
            _read_flag = -1;
        _read_ch = getchar();
    }
    while (_read_ch <= '9' && _read_ch >= '0')
    {
        _read_data = _read_ch - '0' + _read_data * 10;
        _read_ch = getchar();
    }
    return _read_data * _read_flag;
}
void write(int _write_data, char _write_end)
{
    short _write_digit[25], _write_count = 0;
    if (_write_data == 0)
    {
        putchar('0');
        putchar(_write_end);
        return;
    }
    if (_write_data < 0)
    {
        _write_data = -_write_data;
        putchar('-');
    }
    while (_write_data)
    {
        _write_count++;
        _write_digit[_write_count] = _write_data % 10;
        _write_data /= 10;
    }
    ldn(i, _write_count, 1) putchar(_write_digit[i] + '0');
    putchar(_write_end);
}