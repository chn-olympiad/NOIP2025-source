#include<iostream>
#include<cstdio>
#include<cmath>
#include<algorithm>
#include<ctime>
#include<cstring>
#define int long long
#define PII pair<int, int>
#define getchar() (st == ed ? (st = buf, ed = buf + fread(buf, 1, Len, stdin), st == ed ? EOF : *st ++ ) : *st ++ )
using namespace std;
bool st_m;
namespace Read{
    const int Len = (1 << 20);
    char buf[Len], *st, *ed;
    inline int read(){
        int f = 0, d = 1; char op;
        while(op = getchar(), !isdigit(op)) if(op == '-') d = - 1;
        while(isdigit(op)) f = (f << 1) + (f << 3) + (op ^ 48), op = getchar();
        return f * d;
    }
} using namespace Read;
namespace YYY{
    const int N = 5e3 + 10, Mod = 998244353;
    int n, m, a[N], ans;
    int c[N][N], mi2[N];
    inline bool cmp(int x, int y){return x > y; }
    void sol(){
        n = read(), m = read();
        for(int i = 0; i <= n; i ++ ) c[0][i] = 1;
        mi2[0] = 1;
        for(int i = 1; i <= n; i ++ ) mi2[i] = mi2[i - 1] * 2 % Mod;
        ans = mi2[n];
        for(int i = 1; i <= n; i ++ ){
            for(int j = i; j <= n; j ++ ) c[i][j] = (c[i][j - 1] + c[i - 1][j - 1]) % Mod;
        }
        for(int i = 1; i <= n; i ++ ) a[i] = read();
        sort(a + 1, a + 1 + n, cmp);
        // for(int i = 1; i <= n; i ++ ) cout<<a[i]<<' '; cout<<'\n';
        for(int i = 1, j = 1; i <= n; i ++ ){
            while(j < n && 2 * a[j + 1] > a[i]) j ++ ;
            // cout<<"# "<<j<<'\n';
            if(i == j) continue;
            for(int k = i + 1, t = n + 1; k <= j; k ++ ){
                t = max(t, j + 1);
                while(t >= j + 2 && a[k] + a[t - 1] < a[i]) t -- ;
                if(a[k] == a[i]) continue;
                if(m - 1 - i >= 0 && k - 2 >= 0 && m - 1 - i <= n && k - 2 <= n)
                ans = (ans - mi2[n - t + 1] * c[m - 1 - i][k - 2] % Mod + Mod) % Mod;
                // for(int cnt = 1; cnt <= i; cnt ++ ){
                //     int val = 2 * cnt + (i - cnt) + 1;
                //     if(val > m + 1) continue;
                //     int temp = (m + 1) - val;
                //     ans = (ans - c[cnt - 1][i - 1] * c[temp][k - i - 1] % Mod * mi2[n - t + 1] % Mod + Mod) % Mod;
                // }
            }
            // cout<<ans<<'\n';
        }
        cout<<ans<<endl;
    }
    signed main(){
        int op, T; op = read(), T = read();
        while(T -- ) sol();
        return 0;
    }
}
bool ed_m;
signed main(){
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    double st = clock(); YYY::main(); double ed = clock();
    // cerr<<"time:"<<(ed - st) / CLOCKS_PER_SEC<<'\n'<<"memory:"<<(&st_m - &ed_m) / 1024.0 / 1024.0<<'\n';
    return 0;
}
/*

g++ sale.cpp -o sale -std=c++14 -O2 -Wall -lm -Wl,--stack=2000000000 2> errors.txt && .\sale.exe < a.in > a.out

g++ sale.cpp -o sale -std=c++14 -O2 -Wall -lm -Wl,--stack=2000000000 2> errors.txt
.\sale.exe < sale\sale1.in > a.out && fc a.out sale\sale1.ans
.\sale.exe < sale\sale2.in > a.out && fc a.out sale\sale2.ans
.\sale.exe < sale\sale3.in > a.out && fc a.out sale\sale3.ans
.\sale.exe < sale\sale4.in > a.out && fc a.out sale\sale4.ans
.\sale.exe < sale\sale5.in > a.out && fc a.out sale\sale5.ans
.\sale.exe < sale\sale6.in > a.out && fc a.out sale\sale6.ans
.\sale.exe < sale\sale7.in > a.out && fc a.out sale\sale7.ans
.\sale.exe < sale\sale8.in > a.out && fc a.out sale\sale8.ans
.\sale.exe < sale\sale9.in > a.out && fc a.out sale\sale9.ans
.\sale.exe < sale\sale10.in > a.out && fc a.out sale\sale10.ans
.\sale.exe < sale\sale11.in > a.out && fc a.out sale\sale11.ans

*/