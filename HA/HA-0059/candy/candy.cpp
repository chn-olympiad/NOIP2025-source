#include <cstdio>
#include <iostream>
#include <algorithm>
#define il inline
#define gc getchar
#define int long long
#define rep(i, l, r) for(int i = (l); i <= (r); ++i)
#define per(i, r, l) for(int i = (r); i >= (l); --i)
#define frein(x) freopen(#x ".in", "r", stdin)
#define freout(x) freopen(#x ".out", "w", stdout) 
using namespace std;
const int maxn = 1e5 + 10;
il int read(){
    int x = 0, f = 1; char ch = gc();
    while(!isdigit(ch)){if(ch == '-') f = -1; ch = gc();}
    while(isdigit(ch)) x = x * 10 + ch - '0', ch = gc();
    return x * f;
}
struct Node{
    int a, b;
}nod[maxn];
int n, m;
int a[maxn], b[maxn];
int zh[maxn];
int sum[maxn];
int ans;
il bool cmp(Node x, Node y){
    return x.a < y.a;
}
signed main(){
	frein(candy);
	freout(candy);
    n = read(), m = read();
    rep(i, 1, n) {
        nod[i].a = read(), nod[i].b = read();
        zh[i] = nod[i].a + nod[i].b;
    }
    sort(zh + 1, zh + n + 1);
    sort(nod + 1, nod + n + 1, cmp);
    rep(i, 1, n) sum[i] = sum[i - 1] + nod[i].a;
    ans = (m / zh[1]) * 2;
    rep(i, 1, n){
        if(m >= sum[i]){
            ans = max(ans, i + (m - sum[i]) / zh[1] * 2);
        }
    }
    cout << ans;
    return 0;
}
