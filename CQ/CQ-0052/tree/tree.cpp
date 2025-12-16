#include<iostream>
#include<cstdio>
#include<cmath>
#include<algorithm>
#include<ctime>
#include<cstring>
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
    const int N = 1010;
    int n, m;
    int h[N], ne[2 * N], e[2 * N], idx;
    int col[N], tong[N][N], res, ans;
    void add(int x, int y){e[ ++ idx] = y, ne[idx] = h[x], h[x] = idx; }
    void dfs2(int u){
        for(int i = 0; i <= n; i ++ ) tong[u][i] = 0;
        tong[u][col[u]] = 1;
        for(int i = h[u]; i != - 1; i = ne[i]){
            dfs2(e[i]);
            for(int j = 0; j < n; j ++ ) tong[u][j] |= tong[e[i]][j];
        }
        for(int i = 0; i <= n; i ++ ){
            if(tong[u][i] == 0){
                res += i;
                break;
            }
        }
    }
    void dfs(int u){
        if(u == n + 1){
            res = 0;
            dfs2(1);
            ans = max(ans, res);
            return ;
        }
        for(int i = 0; i < n; i ++ ){
            col[u] = i;
            dfs(u + 1);
        }
    }
    void sol(){
        n = read(), m = read();
        for(int i = 1; i <= n; i ++ ) h[i] = - 1; idx = 0;
        int x;
        for(int i = 2; i <= n; i ++ ){
            x = read();
            add(x, i);
        }
        ans = 0;
        dfs(1);
        cout<<ans<<'\n';
    }
    signed main(){
        int T; T = read();
        while(T -- ) sol();
        return 0;
    }
}
bool ed_m;
signed main(){
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    double st = clock(); YYY::main(); double ed = clock();
    // cerr<<"time:"<<(ed - st) / CLOCKS_PER_SEC<<'\n'<<"memory:"<<(&st_m - &ed_m) / 1024.0 / 1024.0<<'\n';
    return 0;
}
/*

g++ tree.cpp -o tree -std=c++14 -O2 -Wall -lm -Wl,--stack=2000000000 2> errors.txt && .\tree.exe < a.in > a.out

g++ tree.cpp -o tree -std=c++14 -O2 -Wall -lm -Wl,--stack=2000000000 2> errors.txt
.\tree.exe < tree\tree1.in > a.out && fc a.out tree\tree1.ans
.\tree.exe < tree\tree2.in > a.out && fc a.out tree\tree2.ans
.\tree.exe < tree\tree3.in > a.out && fc a.out tree\tree3.ans
.\tree.exe < tree\tree4.in > a.out && fc a.out tree\tree4.ans
.\tree.exe < tree\tree5.in > a.out && fc a.out tree\tree5.ans
.\tree.exe < tree\tree6.in > a.out && fc a.out tree\tree6.ans
.\tree.exe < tree\tree7.in > a.out && fc a.out tree\tree7.ans
.\tree.exe < tree\tree8.in > a.out && fc a.out tree\tree8.ans
.\tree.exe < tree\tree9.in > a.out && fc a.out tree\tree9.ans
.\tree.exe < tree\tree10.in > a.out && fc a.out tree\tree10.ans
.\tree.exe < tree\tree11.in > a.out && fc a.out tree\tree11.ans

*/