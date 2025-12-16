#include <iostream>
#include <vector>
#include <algorithm>
#define dbg(v) //std::cout << #v "=" << v << '\n';

using L=long long;

int n; L m;

L a[(int)1e5+3], b[(int)1e5+3], ccost[(int)1e5+3];

int main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    std::cin >> n >> m;
    int max=0;
    a[0]=b[0]=2e9;
    for(int i=1;i<=n;i++) {
        std::cin >> a[i] >> b[i];
        if(a[i]+b[i] < a[max]+b[max]) max=i;
    }
    L cost=a[max]+b[max], ans=(m/cost)*2;
    dbg(max) dbg(cost) dbg(ans)
    std::sort(a+1, a+n+1);
    for(int i=1;i<=n;i++) {
        ccost[i]=ccost[i-1]+a[i];
        if(ccost[i] <= m) {
            L rest=m-ccost[i];
            ans=std::max(ans, (rest/cost)*2+i);
        }else break;
    }
    std::cout << ans << '\n';
}
