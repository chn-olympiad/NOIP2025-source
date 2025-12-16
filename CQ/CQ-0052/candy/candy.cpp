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
    const int N = 2e5 + 10, INF = 1e18;
    int n, m;
    int tmp1[N], idx_tmp1;
    int tmp2[N], idx_tmp2;
    signed main(){
        n = read(), m = read();
        int x, y;
        for(int i = 1; i <= n; i ++ ){
            x = read(), y = read();
            tmp1[ ++ idx_tmp1] = x;
            tmp2[ ++ idx_tmp2] = x + y;
        }
        sort(tmp1 + 1, tmp1 + 1 + idx_tmp1);
        sort(tmp2 + 1, tmp2 + 1 + idx_tmp2);
        int ans = 0, sum = 0;
        for(int i = 0; i <= idx_tmp1 && sum <= m; i ++ , sum += tmp1[i]){
            ans = max(ans, (m - sum) / tmp2[1] * 2 + i);
        }
        cout<<ans<<'\n';
        return 0;
    }
}
bool ed_m;
signed main(){
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    double st = clock(); YYY::main(); double ed = clock();
    // cerr<<"time:"<<(ed - st) / CLOCKS_PER_SEC<<'\n'<<"memory:"<<(&st_m - &ed_m) / 1024.0 / 1024.0<<'\n';
    return 0;
}
/*

g++ candy.cpp -o candy -std=c++14 -O2 -Wall -lm -Wl,--stack=2000000000 2> errors.txt && .\candy.exe < a.in > a.out

g++ candy.cpp -o candy -std=c++14 -O2 -Wall -lm -Wl,--stack=2000000000 2> errors.txt
.\candy.exe < candy\candy1.in > a.out && fc a.out candy\candy1.ans
.\candy.exe < candy\candy2.in > a.out && fc a.out candy\candy2.ans
.\candy.exe < candy\candy3.in > a.out && fc a.out candy\candy3.ans
.\candy.exe < candy\candy4.in > a.out && fc a.out candy\candy4.ans
.\candy.exe < candy\candy5.in > a.out && fc a.out candy\candy5.ans
.\candy.exe < candy\candy6.in > a.out && fc a.out candy\candy6.ans
.\candy.exe < candy\candy7.in > a.out && fc a.out candy\candy7.ans


*/