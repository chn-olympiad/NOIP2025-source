/*
goodbye, OI!
*/
#include <bits/stdc++.h>
#define re register
#define fst first
#define snd second
#define int long long
#define chmin(a,b) (a = min(a,b))
#define chmax(a,b) (a = max(a,b))

using namespace std;

typedef pair<int,int> pii;
const int N = 1e5 + 10;
const int inf = (int)(1e18) + 10;
int n,m,Min = inf;
pii arr[N];
int ans,sum[N];

inline int read(){
    int r = 0,w = 1;
    char c = getchar();
    while (c < '0' || c > '9'){
        if (c == '-') w = -1;
        c = getchar();
    }
    while (c >= '0' && c <= '9'){
        r = (r << 1) + (r << 3) + (c ^ 48);
        c = getchar();
    }
    return r * w;
}

signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    n = read(),m = read();
    for (re int i = 1;i <= n;i++){
        arr[i].fst = read(),arr[i].snd = read();
        chmin(Min,arr[i].fst + arr[i].snd);
    } sort(arr + 1,arr + n + 1);
    for (re int i = 1;i <= n;i++) sum[i] = sum[i - 1] + arr[i].fst;
    for (re int i = 0;i <= n;i++) chmax(ans,(m - sum[i]) / Min * 2 + i);
    printf("%lld",ans);
    return 0;
}

/*
注意到如果 i 选了 x 和 y，若存在另一个 j 满足 x[j] + y[j] < x[i] + y[i] 那么选 i 一定不优
因此最多只有一个 i 选择 > 1 个，显然是 x[i] + y[i] 最小的那一个

2 10
4 1
3 3

*/ 