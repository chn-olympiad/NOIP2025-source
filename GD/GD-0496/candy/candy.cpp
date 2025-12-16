#include<cstdio>
#include<algorithm>
const int N=1e5+1;
int n, x[N], y[N];
long long m;
int main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    scanf("%d %lld", &n, &m);
    int minn=0x7fffffff;
    for(int i=1; i<=n; i++) {
        scanf("%d %d", x+i, y+i);
        minn=std::min(minn, x[i]+y[i]);
    }
    std::sort(x+1, x+n+1);
    long long tot=m/minn*2, pre=0;
    for(int i=1; i<=n; i++) {
        pre+=x[i];
        tot=std::max(tot, (m-pre)/minn*2+i);
    }
    printf("%lld", tot);
}