#include <cstdio>
#include <iostream>
#include <cstring>
#include <algorithm>

using namespace std;

typedef long long LL;

const int N = 3010, N2 = 50010;

int n, q;
LL a[N], s[N];
LL ans[N][N];
LL k[N];

void solve1(){
    for(int i = 1; i <= n; i++)
        scanf("%lld", &a[i]);
    for(int i = 1; i <= n; i++)
        s[i] = s[i - 1] + a[i];
    memset(ans, 0xc0, sizeof(ans));
    scanf("%d", &q);
    while(q--){
        int L, R;
        scanf("%d%d", &L, &R);
        for(int i = 1; i <= n; i++)
            k[i] = 0xc0c0c0c0c0c0c0c0;
        for(int len = L; len <= R; len++){
            if(ans[1][len] == 0xc0c0c0c0c0c0c0c0){
                for(int l = 1; l + len - 1 <= n; l++){
                    int r = l + len - 1;
                    LL sum = s[r] - s[l - 1];
                    for(int i = l; i <= r; i++)
                        ans[i][len] = max(ans[i][len], sum);
                }
            }
            for(int i = 1; i <= n; i++)
                k[i] = max(k[i], ans[i][len]);
        }
        unsigned long long x = 0;
        for(int i = 1; i <= n; i++)
            x ^= i * k[i];
        printf("%llu\n", x);
    }
}

LL a2[N2], s2[N2];
LL ans2[N2][40];
LL k2[N2];

void solve2(){
    for(int i = 1; i <= n; i++)
        scanf("%lld", &a2[i]);
    for(int i = 1; i <= n; i++)
        s2[i] = s2[i - 1] + a2[i];
    memset(ans2, 0xc0, sizeof(ans2));
    scanf("%d", &q);
    while(q--){
        int L, R;
        scanf("%d%d", &L, &R);
        for(int i = 1; i <= n; i++)
            k2[i] = 0xc0c0c0c0c0c0c0c0;
        for(int len = L; len <= R; len++){
            if(ans2[1][len] == 0xc0c0c0c0c0c0c0c0){
                for(int l = 1; l + len - 1 <= n; l++){
                    int r = l + len - 1;
                    LL sum = s2[r] - s2[l - 1];
                    for(int i = l; i <= r; i++)
                        ans2[i][len] = max(ans2[i][len], sum);
                }
            }
            for(int i = 1; i <= n; i++)
                k2[i] = max(k2[i], ans2[i][len]);
        }
        unsigned long long x = 0;
        for(int i = 1; i <= n; i++)
            x ^= i * k2[i];
        printf("%llu\n", x);
    }
}

int main(){
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    scanf("%d", &n);
    if(n <= 1000) solve1();
    else solve2();
    return 0;
}
