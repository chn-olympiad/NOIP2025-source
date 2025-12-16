#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll INF = 0x3f3f3f3f3f3f3f3f;
const int MAXN = 8005;
template <class T>
void read(T& x){
    x = 0;
    int t = 1;
    char ch = getchar();
    while (ch > '9' || ch < '0'){
        if (ch == '-') t = -1;
        ch = getchar();
    }
    while (ch >= '0' && ch <= '9'){
        x = (x * 10) + (ch - '0');
        ch = getchar();
    }
    x *= t;
}
int n, m;
int fa[MAXN];
int a[MAXN];
void init(){
    memset(fa, 0, sizeof(fa));
    memset(a, 0, sizeof(a));
    n = 0;
}
int res = 0;

void A(){
    cout << n + 2 << endl;
}
void dfs(int now){
    if (now == n + 1){
        bitset<25> b[25] = {};
        for (int i = n; i >= 1; --i)
            b[i].set(a[i]);
        for (int i = n; i >= 2; --i)
            b[fa[i]] |= b[i];
        int buf = 0;
        for (int i = 1; i <= n; ++i){
            b[i].flip();
            buf += b[i]._Find_first();
        }
        res = max(res, buf);
        return;
    }
    for (int i = 0; i < n; ++i) {
        a[now] = i;
        dfs(now + 1);
    }
}
void BF(){
    dfs(1);
    cout << res << endl;
}
void solve(){
    init();
    read(n), read(m);
    for (int i = 2; i <= n; ++i) read(fa[i]);
    res = 0;
    if (m == 1) A();
    else BF();
}
int main(){
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    //freopen("tree2.in", "r", stdin);
    int T;
    read(T);
    while (T--) solve();
    return 0;
}


