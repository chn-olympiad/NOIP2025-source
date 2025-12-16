#include <iostream>
#include <cstdio>
#include <cstring>
#include <cmath>
#include <algorithm>
using namespace std;
using ll = long long  ;
const int N = 4005;

inline ll read(){
    ll ret = 0, sym = 1;  char c = getchar();
    while(!(c >= '0' && c <= '9'))  {if( c== '-') sym = -1;  c = getchar();}
    while(c >= '0' && c <= '9')  {ret = ret * 10ll + c - '0';  c = getchar();}
    return ret * sym ;
}

void print(ll x, char inter){
    if(x < 0)  x = -x, putchar('-');
    if(x > 9)  print(x / 10ll, '\0');
    putchar(x % 10ll + '0');
    if(inter)  putchar(inter) ;
}

int n, m;
int ans;

struct edge{int to, nxt;} e[N];
int cnte;
int head[N];
inline void add(int u, int v) {e[++ cnte] = {v, head[u]}; head[u] = cnte; }

int siz[N];
int op[N];    //1 为主导点   0 为支配点
int toa[N];
int cntn;
void pre(int x, int father){
    siz[x] = 1;
    bool son = 0;
    for(int i=head[x]; i; i=e[i].nxt){
        int v = e[i].to; 
        pre(v, x);
        son = 1;
        siz[x] += siz[v];
    }
    if(son)  toa[++ cntn] = x; 
}

int dn[N][N];
int iter[N];
int f[N];
int now = 0;
void dfs(int x, int father) {
    for(int i=head[x]; i; i=e[i].nxt){
        int v = e[i].to; 
        dfs(v, x);
        if(op[v])  dn[x][++ iter[x]] = v;
        else{
            for(int j=1; j<=iter[v]; ++ j){
                dn[x][++ iter[x]] = dn[v][j];
            }
        }
    }
    if(op[x]){    //主导点, 计算贡献
        if(iter[x]) {
            int mx = 0, nw = siz[x] - 1;
            for(int i=1; i<=iter[x]; ++ i){
                mx = max(mx, f[dn[x][i]]);
                nw -= siz[dn[x][i]];
            }
            f[x] = mx + nw + 1;
        }else{
            f[x] = siz[x] - 1;
            ++ now; //计算0叶子
        }
        now += f[x] + 1;
    }
}

void solve(){
    n = read(), m = read();
    for(int i=2; i<=n; ++ i){
        int father = read();
        add(father, i);
    }
    pre(1, 0);
    for(int i=0; i<(1<<cntn); ++ i){
        for(int j=1; j<=cntn; ++ j){
            op[toa[j]] = (i >> (j - 1)) & 1;
        }
        for(int j=1; j<=n; ++ j) {
            iter[j] = f[j] = 0;
        }
        now = 0;
        dfs(1, 0);  
        ans = max(ans, now);
    }
    print(ans, '\n');

    //clear
    cnte = now = cntn = ans = 0;
    for(int i=1; i<=n; ++ i){
        head[i] = siz[i] = op[i] = toa[i] = iter[i] = f[i] = 0;
    }
}

int main(){
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);

	int T = read();
    while(T --){
        // clear

        solve();
    }
    return 0;
}