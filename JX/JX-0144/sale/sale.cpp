#include <bits/stdc++.h>
using namespace std;
const int N = 5010, P = 998244353;
int n, m, a[N], b[N], c[N];
int fac[N], inv[N];
bool cmp1(int x, int y){
    double t1 = a[x] / b[x], t2 = a[y] / b[y];
    if (t1 == t2){
        if (a[x] == a[y]) return x < y;
        return a[x] > a[y];
    } return t1 > t2;
}
int qpow(int a, int b){
    int res = 1;
    for (; b; b >>= 1, a = 1ll * a * a % P)
        if (b & 1) res = 1ll * res * a % P;
    return res;
}
void init(int n){
    fac[0] = 1;
    for (int i = 1; i <= n; i ++ ) fac[i] = 1ll * fac[i - 1] * i % P;
    inv[n] = qpow(fac[n], P - 2);
    for (int i = n - 1; ~i; i -- ) inv[i] = 1ll * inv[i + 1] * (i + 1) % P;
}
int C(int a, int b){
    return 1ll * fac[a] * inv[b] % P * inv[a - b] % P;
}
int A(int a, int b){
    return 1ll * C(a, b) * fac[b] % P;
}
int main(){
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    int C, T;
    init(N - 1);
    scanf("%d%d", &C, &T);
    if (C == 18){ //special feature A
        while (T -- ){
            scanf("%d%d", &n, &m);
            for (int i = 1; i <= n; i ++ ) scanf("%d", &a[i]);
            printf("%d\n", qpow(2, n));
        }
    } else if ((7 <= C && C <= 9) || C == 14 || C == 15){ // when m = 2
        while (T -- ){
            scanf("%d%d", &n, &m);
            int v1 = 0, v2 = 0;
            for (int i = 1; i <= n; i ++ ) scanf("%d", &a[i]);
            sort(a + 1, a + n + 1, greater<int>());
            int t = 0;
            if (1.0 * a[1] / 2 < a[2]) t += qpow(2, n - 2);
            printf("%d\n", qpow(2, n) - t);
        }
    } else { // brute algorithm
        while (T -- ){
            scanf("%d%d", &n, &m);
            for (int i = 1; i <= n; i ++ ) scanf("%d", &a[i]);
            int maxv = 0, cnt = 0;
            set<int> s1, s2;
            for (int i = 1; i < (1 << n); i ++ ){
                s1.clear(), s2.clear();
                int t = m;
                for (int j = 0; j < n; j ++ )
                    c[j + 1] = j + 1, b[j + 1] = 1 + (i >> j & 1), cnt += i >> j & 1;
                sort(c + 1, c + n + 1, cmp1);
                long long res = 0;
                for (int j = 1; j <= n; j ++ )
                    if (t >= b[c[j]]) res += a[c[j]], t -= b[c[j]];
                t = m;
                for (int j = 1; j <= n; j ++ ){
                    if (s1.size() > n - cnt) s1.erase(s1.begin());
                    if (s2.size() > cnt) s2.erase(s2.begin());
                    if (t > 0 && b[j] == 1) s1.insert(a[j]), t -- ;
                    else if (s1.size() >= 2){
                        auto it = s1.begin();
                        int x = *it, y = *( ++ it);
                        if (x + y < a[j])
                            s2.insert(a[j]), s1.erase(s1.begin()), s1.erase(s1.begin());
                    }
                }
                long long correct = 0;
                for (int v : s1) correct += v;
                for (int v : s2) correct += v;
                if (correct == res) cnt ++ ;
            }
            printf("%d\n", cnt);
        }
    }
    return 0;
}


