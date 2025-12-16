#include <iostream>
#include <cstdio>
#include <fstream>
#include <cstring>
#include <algorithm>
using namespace std;
const int MAXN = 1e5 + 5;
const long long INF = 0x3f3f3f3f3f3f3f3f;
int n;
long long ans;
long long m;
long long mnd;
long long c[MAXN], s[MAXN];
int main(){
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    scanf("%d%lld", &n, &m);
    mnd = INF;
    for(int i = 1;i <= n;i++){
        long long x, y;
        scanf("%lld%lld", &x, &y);
        mnd = min(mnd, x + y);
        c[i] = x;
    }
    sort(c + 1, c + n + 1);
    for(int i = 1;i <= n;i++){
        s[i] = s[i - 1] + c[i];
    }
    for(int i = 0;i <= n && s[i] <= m;i++){
        ans = max(ans, i + 2 * (m - s[i]) / mnd);
    }
    printf("%lld", ans);
    return 0;
}
