#include <iostream>
#include <algorithm>
#include <cstring>
using namespace std;

const int N = 5e3 + 5, p = 998244353;
int c, T, n, m;
int a[N];

int cnt;
int w[N];

struct node{
    int x, y; // x=yuanjia y=xianjia
} b[N];

bool operator<(node a, node b){
    if (a.x * 2 / a.y != b.x * 2 / b.y){
        return a.x * 2 / a.y > b.x * 2 / b.y;
    }
    return a.x > b.x;
}

bool dfs2(int x, int tmp, long long res, long long chk){
    if (x > n){
        if (res > chk){
            return 0;
        }
        return 1;
    }
    if (!dfs2(x + 1, tmp, res, chk)){
        return 0;
    }
    if (b[x].y <= tmp && !dfs2(x + 1, tmp - b[x].y, res + b[x].x, chk)){
        return 0;
    }
    return 1;
}

bool chk(){
    for (int i = 1; i <= n; i++){
        b[i] = {a[i], w[i]};
    }
    sort(b + 1, b + n + 1);
    int tmp = m; long long res = 0;
    for (int i = 1; i <= n; i++){
        if (b[i].y <= tmp){
            res += b[i].x, tmp -= b[i].y;
        }
        if (tmp == 0){
            break;
        }
    }
    return dfs2(1, m, 0, res);
}

void dfs1(int x){
    if (x > n){
        cnt += chk();
        return;
    }
    w[x] = 1;
    dfs1(x + 1);
    w[x] = 2;
    dfs1(x + 1);
}

void solve1(){
    cnt = 0;
    dfs1(1);
    cout << cnt << "\n";
}

void solve2(){
    int a = 2, b = n, res = 1;
    while (b){
        if (b & 1){
            res = 1ll * res * a % p;
        }
        a = 1ll * a * a % p, b >>= 1;
    }
    cout << res << "\n";
}

int main(){
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    cin >> c >> T;
    while (T--){
        cin >> n >> m;
        for (int i = 1; i <= n; i++){
            cin >> a[i];
        }
        if (c <= 5){
            solve1();
        }
        else if (c == 18){
            solve2();
        }
    }
    return 0;
}