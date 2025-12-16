#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define ull unsigned long long
#define fir first
#define sec second
#define il inline
// #define int ll

ll read(){
    ll x = 0, f = 1; char ch = getchar();
    while(!isdigit(ch)){if(ch == '-') f = -1; ch = getchar();}
    while(isdigit(ch)){x = (x << 1) + (x << 3) + (ch ^ 48); ch = getchar();}
    return x * f;
}

il void chkmn(int &x, int y){x = x < y ? x : y;}
il void chkmx(int &x, int y){x = x > y ? x : y;}
il void lchkmn(ll &x, ll y){x = x < y ? x : y;}
il void lchkmx(ll &x, ll y){x = x > y ? x : y;}

const int maxn = 1e5 + 5;

int n, id; pair<int, int> p[maxn], q[maxn];
ll m;

ll get(ll x){
    ll res = x / (p[id].fir + p[id].sec) * 2;
    x -= res / 2 * (p[id].fir + p[id].sec);
    if(x >= p[id].fir) res++;
    return res;
}

void sol(){
    n = read(), m = read();
    id = 1;
    for(int i = 1; i <= n; i++){
        p[i].fir = read(), p[i].sec = read();
        if(p[i].fir + p[i].sec < p[id].fir + p[id].sec) id = i;
    }
    int tot = 0;
    for(int i = 1; i <= n; i++){
        if(i == id) continue;
        q[++tot] = p[i];
    }
    sort(q + 1, q + n);
    ll ans = 0;
    ll sum = 0;
    ans = get(m);
    for(int i = 1; i < n; i++){
        sum += q[i].fir;
        if(sum > m) break;
        lchkmx(ans, get(m - sum) + i);
    }
    cout << ans << "\n";
}

signed main(){
    // clock_t Start = clock();
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    int _ = 1;
    while(_--) sol();
    // clock_t End = clock();
    // printf("%.4f\n", 1.0 * (End - Start) / CLOCKS_PER_SEC);
}