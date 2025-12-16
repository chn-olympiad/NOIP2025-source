#include <bits/stdc++.h>
#define ll long long
using namespace std;

const int maxn = 5007;
const ll mod = 998244353;
int C, T, n, m;
struct good{
    int a, w;
    float p;
}a[maxn], b[maxn];

ll dp[50];
bool cmp(good x, good y){
    if(x.p == y.p) return x.a > y.a;
    return x.p > y.p;
}
void subtask_force(){
    int ans = 0;
    for(int i = 0; i < (1 << n); i++){
        //printf("i = %d\n", i);
        for(int j = 1; j <= n; j++) b[j] = a[j];
        for(int j = 0; j < n; j++){
            //if(i == 1) printf("1 & %d = %d\n", (1 << j), (1&(1<<j)));
            if(i & (1 << j)) b[j+1].w = 2;
            else b[j+1].w = 1;
        }
        //for(int j = 1; j <= n; j++) printf("%d ", b[j].w);
        //printf("\n");
        for(int j = 1; j <= n; j++)
            b[j].p = 1.0 * b[j].a / (1.0 * b[j].w);
        int tmp = m;
        ll sum1 = 0, sum2 = 0;
        sort(b+1, b+n+1, cmp);
        for(int j = 1; j <= n; j++)
            if(tmp >= b[j].w){
                tmp -= b[j].w;
                sum1 += (ll)b[j].a;
            }
        for(int j = 0; j <= m; j++) dp[j] = 0;
        for(int j = 1; j <= n; j++)
            for(int k = m; k >= b[j].w; k--)
                if(dp[k] < dp[k-b[j].w] + (ll)b[j].a)
                    dp[k] = dp[k-b[j].w] + (ll)b[j].a;
        for(int j = 0; j <= m; j++)
            if(dp[j] > sum2) sum2 = dp[j];
        if(sum1 == sum2){
            ans++;
            //printf("ok\n");
        }
        //else printf("sum1 = %d, sum2 = %d\n", sum1, sum2);
        /*
        if(a[1].a == 349819260){
            for(int j = 1; j <= n; j++) printf("[%d,%d] ", b[j].a, b[j].w);
            printf("\nsum1 = %lld, sum2 = %lld\n", sum1, sum2);
        }
        */
    }
    printf("%d\n", ans);
    return;
}

ll qpow(int a, int x){
    ll res = 1, base = a;
    for(int i = 0; x; i++){
        if(x & 1) res = (res * base) % mod;
        base = (base * base) % mod;
        x = (x >> 1);
    }
    return res;
}
void subtask_b(){
    printf("%lld\n", qpow(2, n));
    return;
}

int main(){
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    scanf("%d%d", &C, &T);
    while(T--){
        scanf("%d%d", &n, &m);
        for(int i = 1; i <= n; i++)
            scanf("%d", &a[i].a);
        if(n <= 10) subtask_force();
        else if((C >= 10 && C <= 12) || C == 19 || C == 20) subtask_b();
    }
    return 0;
}
/*
0 1
3 2
1 3 5
*/
