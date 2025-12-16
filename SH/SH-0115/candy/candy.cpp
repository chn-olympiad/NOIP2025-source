#include <cstdio>
#include <cstring>
#include <algorithm>
using namespace std;
#define int long long
const int N = 1e5 + 5;
int n, m, s, minn = 1e18, ans;
struct node{
    int a, b, sum;
}p[N];
signed main(){
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    scanf("%lld%lld", &n, &m);
    for (int i = 1; i <= n; i++){
        scanf("%lld%lld", &p[i].a, &p[i].b);
        p[i].sum = p[i].a + p[i].b;
        minn = min(minn, p[i].sum);
    }
    sort(p + 1, p + n + 1, [](const node &a, const node &b){
        return a.a < b.a;
    });
    for (int i = 0; i <= n; i++){
        s += p[i].a;
        ans = max(ans, i + (m - s) / minn * 2);
    }
    printf("%lld\n", ans);
}