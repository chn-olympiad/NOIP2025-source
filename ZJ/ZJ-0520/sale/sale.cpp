#include <bits/stdc++.h>
#define int long long
using namespace std;
inline int read(){
    int s = 0, w = 1;
    char ch = getchar();
    for(; ch < '0' || ch > '9'; w *= ch == '-' ? -1 : 1, ch = getchar());
    for(; ch >= '0' && ch <= '9'; s = s * 10 + ch - '0', ch = getchar());
    return s * w;
}
const int MAXN = 5005;
const int MAXM = 100005;
int N, M, w[MAXN], f[MAXM];
struct Candy{
    int w, a, id;
    Candy(int _w = 0, int _a = 0, int _id = 0){
        w = _w, a = _a, id = _id;
    }
    bool operator < (const Candy &rhs) const {
        if(a * rhs.w == rhs.a * w){
            if(a == rhs.a) return id < rhs.id;
            return a > rhs.a;
        }
        return a * rhs.w > rhs.a * w;
    }
} tmpw[MAXN];
int work(){
    int res = 0;
    for(int S = 0; S < (1 << N); S++){
        for(int i = 1; i <= N; i++){
            tmpw[i] = Candy((S & (1 << (i - 1))) ? 2 : 1, w[i], i);
            // cout << ((S & (1 << (i - 1))) ? 2 : 1) << " ";
        }
        for(int i = 1; i <= M; i++) f[i] = 0;
        for(int i = 1; i <= N; i++){
            for(int j = M; j >= tmpw[i].w; j--) f[j] = max(f[j], f[j - tmpw[i].w] + tmpw[i].a);
        }
        // cout << f[M] << " ";
        sort(tmpw + 1, tmpw + 1 + N);
        int rest = M, cnt = 0;
        for(int i = 1; i <= N; i++){
            if(rest < tmpw[i].w) continue;
            rest -= tmpw[i].w;
            cnt += tmpw[i].a;
        }
        // cout << cnt << endl;
        res += cnt != f[M];
    }
    return res;
}
signed main(){
    // freopen("sale2.in", "r", stdin);
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    int C = read(), T = read();
    while(T--){
        N = read(), M = read();
        for(int i = 1; i <= N; i++) w[i] = read();
        cout << (1 << N) - work() << endl;
    }
    return 0;
}