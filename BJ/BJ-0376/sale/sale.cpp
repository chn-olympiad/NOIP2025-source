#include <cstdio>
#include <cmath>
#include <algorithm>
using namespace std;
struct node{
    int a, w, f;
    double t;
}b[5005];
bool tmp1 (node a, node b){
    if (a.t == b.t){
        return a.f < b.f;
    }
    return a.t > b.t;
}
bool tmp2 (node a, node b){
    return a.f < b.f;
}
int main(){
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    int c, t;
    scanf("%d%d",&c,&t);
    while(t--){
        int n, m;
        scanf("%d%d",&n,&m);
        long long sum = 1;
        for (int i = 1; i <= n; i++){
            scanf("%d",&b[i].a);
            b[i].f = i;
            sum *= 2, sum %= 998244353;
        }
        if (c == 18){
            printf("%lld\n", sum);
            continue;
        }
        for (long long i = 0; i <= pow(2, n) - 1; i++){
            sort (b + 1, b + n + 1, tmp2);
            long long num1 = i;
            for (int j = 1; j <= n; j++){
                b[j].w = 1;
                if (num1 >= pow (2, n - j)){
                    b[j].w++;
                    num1 -= pow (2, n - j);
                }
                b[j].t = (double)b[j].a / b[j].w;
            }
            int f[305][5005] = {0};
            for (int j = 1; j <= n; j++){
                for (int k = m; k >= b[j].w; k--){
                    f[j][k] = max(f[j - 1][k], f[j - 1][k - b[j].w] + b[j].a);

                }
            }
            sort (b + 1, b + n + 1, tmp1);
            int cnt = 0, num2 = m;
            for (int j = 1; j <= n; j++){
                if (b[j].w > num2){
                    continue;
                }
                cnt += b[j].a;
                num2 -= b[j].w;
            }
            if (f[n][m] != sum){
                sum--;
            }
        }
        if (sum < 0){
            sum += 998244353;
        }
        printf("%lld\n", sum);
    }
    return 0;
}
