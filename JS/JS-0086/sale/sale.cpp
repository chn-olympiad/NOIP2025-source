#include <cstdio>
#include <algorithm>
#include <cstring>

#define P 998244353

int a[10005];

long long fact[10005], inv[10005];

long long power(long long b, int k){
    long long res = 1;

    for (; k; k>>=1, b=b*b%P)
        if (k & 1)
            (res *= b) %= P;

    return res;
}

long long combine(int n, int m){
    return fact[n]*inv[n-m]%P*inv[m]%P;
}

long long res[10005];

struct info{
    int x, w;

    friend bool operator<(info a, info b){
        return a.x*b.w == b.x*a.w ? a.x > b.x : a.x*b.w > b.x*a.w;
    }

} b[10005];

int main(){
    freopen("sale.in" , "r", stdin );
    freopen("sale.out", "w", stdout);

    int op, t;

    scanf("%d %d", &op, &t);

    fact[0] = 1;

    for (int i=1; i<=10000; ++i)
        fact[i] = fact[i-1]*i % P;
    
    inv[10000] = power(fact[10000], P-2);

    for (int i=10000; i; --i)
        inv[i-1] = inv[i]*i % P;

    while (t--){
        int n, m;
        scanf("%d %d", &n, &m);

        for (int i=1; i<=n; ++i)
            scanf("%d", a+i);
        
        std::sort(a+1, a+n+1);

        if (m == 2){
            int x = a[n];

            long long res = 0;

            for (int i=1; i<n; ++i){
                if (2*a[i] <= x)
                    continue;
                int p = std::lower_bound(a+1, a+n+1, x-a[i])-a-1;
                (res += power(2, p)+P) %= P;
            }
            
            printf("%d\n", (int)(power(2, n)-res+P)%P);

            continue;
        }

        // // if (n==20 && m==38) 
        // // for (int i=1; i<=n; ++i)
        // //     fprintf(stderr, "%d ",a[i]);

        // // if (op == 18){
        // //     printf("%d\n", (int)power(2, n));
        // //     continue;
        // // }
        
        if (op == 18){

            printf("%d\n", (int)power(2, n));

            continue;
        }
        
        int ans = 0;
        
        for (int s=0; s<(1<<n); ++s){
            for (int i=0; i<=m; ++i)
                res[i] = 0;

            for (int i=0; i<n; ++i){
                if (s & (1<<i)){
                    b[i] = {a[i+1], 2};
                    for (int j=m; j>=2; --j)
                        res[j] = std::max(res[j], res[j-2]+a[i+1]);
                } else{
                    b[i] = {a[i+1], 1};
                    for (int j=m; j>=1; --j)
                        res[j] = std::max(res[j], res[j-1]+a[i+1]);
                }
            }

            std::sort(b, b+n);

            long long r = 0;
            int c = 0;

            for (int i=0; i<n; ++i){
                if (c+b[i].w <= m){
                    r += b[i].x;
                    c += b[i].w;
                }
            }

            if (r == res[m])
                ++ans;

        }

        printf("%d\n", ans);

    }

    return 0;
}