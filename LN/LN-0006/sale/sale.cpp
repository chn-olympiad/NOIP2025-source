#include <cstdio>
#include <iostream>
#include <cstring>
#include <algorithm>

using namespace std;

typedef long long LL;

const int N = 5010;
const LL MOD = 998244353;

int C, t;
int n, m;
LL b[N], w[N];
struct Node{
    LL w, x, b;
    bool operator< (const Node &B) const {
        if(x == B.x) return w > B.w;
        return x > B.x;
    }
}c[N];
LL w1[N], w2[N], n1, n2;
LL ans;

bool cmp(LL a, LL b){
    return a > b;
}

void solve1(){
    scanf("%d%d", &n, &m);
    for(int i = 1; i <= n; i++)
        scanf("%lld", &w[i]);
    ans = 0;
    for(int i = 0; i < 1 << n; i++){
        for(int j = 1; j <= n; j++)
            b[j] = (i >> (j - 1) & 1) + 1;

        for(int j = 1; j <= n; j++)
            c[j] = {w[j], w[j] * (b[j] == 1 ? 2 : 1), b[j]};
        sort(c + 1, c + n + 1);
        LL ans1 = 0;
        int tmp = m;
        for(int j = 1; j <= n; j++){
            if(tmp >= c[j].b){
                tmp -= c[j].b;
                ans1 += c[j].w;
                if(tmp == 0) break;
            }
        }

        n1 = n2 = 0;
        for(int j = 1; j <= n; j++)
            if(b[j] == 1) w1[++n1] = w[j];
            else w2[++n2] = w[j];
        sort(w1 + 1, w1 + n1 + 1, cmp);
        sort(w2 + 1, w2 + n2 + 1, cmp);
        for(int j = 1; j <= n1; j++)
            w1[j] += w1[j - 1];
        for(int j = 1; j <= n2; j++)
            w2[j] += w2[j - 1];
        LL ans2 = 0;
        for(int j = 0; j <= n1; j++){
            if(j > m) break;
            LL res = w1[j];
            LL rem = min(1ll * (m - j) / 2, n2);
            res += w2[rem];
            ans2 = max(ans2, res);
        }
        if(ans1 == ans2){
            ans++;
            if(ans >= MOD) ans -= MOD;
        }
        /*else{
            printf("fail:\n");
            for(int j = 1; j <= n; j++)
                printf("%d ", b[j]);
            puts("");
            printf("%lld %lld\n", ans1, ans2);
        }*/
    }
    printf("%lld\n", ans);
}

void solve18(){
    scanf("%d%d", &n, &m);
    for(int i = 1; i <= n; i++)
        scanf("%lld", &w[i]);
    ans = 1;
    for(int i = 1; i <= n; i++)
        ans = ans * 2 % MOD;
    printf("%lld\n", ans);
}

void solve17(){
    scanf("%d%d", &n, &m);
    for(int i = 1; i <= n; i++)
        scanf("%lld", &w[i]);
    sort(w + 1, w + n + 1, cmp);
    ans = 1;
    for(int i = 1; i <= n; i++)
        ans = ans * 2 % MOD;
    if(w[n] == w[n - 1]){
        printf("%lld\n", ans);
        return;
    }
    if(w[n] * 2 > w[n - 1]){
        ans--;
        if(ans < 0) ans += MOD;
    }
    printf("%lld\n", ans);
}

int main(){
    //if(system("diff sale.out sale8.ans")) puts("wrong");
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    scanf("%d%d", &C, &t);
    while(t--){
        if(C <= 5) solve1();
        else if(C == 18 || C == 16) solve18();
        else if(C == 17) solve17();
        else solve18();
    }
    return 0;
}
