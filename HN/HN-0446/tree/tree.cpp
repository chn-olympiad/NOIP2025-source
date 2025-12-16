#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define ld long double
#define N (int)(8e3 + 5)
#define M (int)(8e2 + 5)
#define inf (int)(1e9)
#define mod (int)(1e9 + 7)
#define qwe(i, l, r) for(int i = l; i <= r; i++)
#define ewq(i, r, l) for(int i = r; i >= l; i--)
#define P pair<int, int>
#define MP make_pair
#define fi first
#define se second
using namespace std;
int T = 1;
inline int read(){
    int x = 0, f = 1;
    char ch = getchar();
    while(ch < '0' || '9' < ch){
        f = ch == '-' ? -f : f;
        ch = getchar();
    }
    while('0' <= ch && ch <= '9'){
        x = (x << 3) + (x << 1) + (ch ^ 48);
        ch = getchar();
    }
    return x * f;
}
int n, m, ans;
int p[N], a[N], b[N];
vector<int>G[N];
void Dfs(int u, int fa){
    b[u] = (1 << a[u]);
    for(auto v : G[u]){
        if(v == fa) continue;
        Dfs(v, u);
        b[u] |= b[v];
    }
}
void dfs(int x){
    if(x == n + 1){
        int cnt = 0;
        qwe(i, 1, n) b[i] = 0;
        Dfs(1, 0);
        qwe(i, 1, n){
            int mex = 0;
            while(b[i] & 1){
                b[i] >>= 1;
                mex++;
            }
            cnt += mex;
        }
        ans = max(ans, cnt);
        return;
    }
    qwe(i, 0, 6){
        a[x] = i;
        dfs(x + 1);
        a[x] = -1;
    }
}
void solve(){
    n = read(), m = read();
    qwe(i, 1, n) G[i].clear();
    qwe(i, 2, n){
        p[i] = read();
        G[p[i]].push_back(i), G[i].push_back(p[i]);
    }
    if(n <= 7){
        ans = 0;
        dfs(1);
        printf("%d\n", ans);
    }
    if(m == 1) printf("%d\n", n + 1);
    if(m == 2){

    }
}
int main(){
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    T = read();
    while(T--) solve();
    return 0;
}
/*

Makka pakka :D
*/
