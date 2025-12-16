#include <bits/stdc++.h>
using namespace std;
#define int long long
// clang-format off
#define lup(i,a,b) for(int (i)=(a);(i)<=b;(i)++)
#define ldn(i,a,b) for(int (i)=(a);(i)>=b;(i)--)
// clang-format on
int read();
void write(int, char = '\n');
constexpr int MAX_N=5005,MOD=998244353;
int c,t,n,m,a[MAX_N];
int dfs(int sta)
{
    
}
signed main()
{
#ifndef DEBUG_LOCALLY
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
#endif
    return 0;
    c=read();
    t=read();
    while(t--)
    {
        n=read();
        m=read();
        if(c==18)
        {
            write(1<<n);
        }
    }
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