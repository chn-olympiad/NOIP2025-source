#include<bits/stdc++.h>
using namespace std;

const int N = 10005, Mod = 998244353;

void subx(int &a, int b){
    a -= b;
    if(a < 0)a += Mod;
}

void addx(int &a, int b){
    a += b;
    if(a >= Mod)a -= Mod;
}

typedef long long LL;

int qpow(int a, int k){
    int ans = 1;
    while(k){
        if(k & 1)ans = 1ll * ans * a % Mod;
        k >>= 1;
        a = 1ll * a * a % Mod;
    }

    return ans;
}

int v[N];
int fact[N], invf[N];
int pw2[N];

int C(int a, int b){
    if(b < 0 || a < b)return 0;

    // if(b < 0)cerr << a << " " << b << endl;

    return 1ll * fact[a] * invf[b] % Mod * invf[a - b] % Mod;
}

void solve(){
    int n, m;
    scanf("%d%d", &n, &m);

    for(int i = 1; i <= n; i ++)scanf("%d", &v[i]);
    sort(v + 1, v + n + 1, [&](int a, int b){return a > b;});

    int res = pw2[n];

    int j = 1;
    for(int i = 1; i <= n; i ++){
        while(j <= i && v[j] >= v[i] * 2)j ++;
        int tk = n, sum = 1;
        for(int k = i - 1; k >= j; k --){
            if(v[k] == v[i])continue;

            while(tk > i && v[tk] + v[i] < v[k]){
                addx(sum, pw2[n - tk]);
                tk --;
            }

            int num = i - 1 + k - 1 - 1;

            // if(1ll * sum * C(i - 2 - (k - j), num - (m - 2))){
            //     printf("%d %d: %lld\n", i, k, 1ll * sum * C(i - 2 - (k - j), num - (m - 2)) % Mod);
            //     printf("%d %d %d\n", k, tk, num);
            // }

            subx(res, 1ll * sum * C(i - 2, num - (m - 2)) % Mod);
        }
    }

    printf("%d\n", res);
}

void init(int n = 10000){
    fact[0] = 1;

    pw2[0] = 1;
    for(int i = 1; i <= n; i ++)pw2[i] = 2ll * pw2[i - 1] % Mod;

    for(int i = 1; i <= n; i ++)fact[i] = 1ll * fact[i - 1] * i % Mod;
    invf[n] = qpow(fact[n], Mod - 2);
    for(int i = n; i >= 1; i --)invf[i - 1] = 1ll * invf[i] * i % Mod; 
}

int main(){
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);

    init();

    int ID, T;
    scanf("%d%d", &ID, &T);

    while(T --)solve();

    return 0;
}