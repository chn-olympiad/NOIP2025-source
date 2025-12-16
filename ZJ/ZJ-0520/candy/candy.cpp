#include <bits/stdc++.h>
#define int long long
using namespace std;
inline int read(){
    int s = 0, w = 1;
    char ch = getchar();
    for(; ch < '0' || ch > '9'; w *= ch == '-' ? -1 : 1, ch = getchar());
    for(; ch >= '0' && ch <= '9'; s = s * 10 + ch - '0', ch = getchar());
    return s * w;
}
const int MAXN = 100005;
int N, M, w[MAXN][2], tw, res, tmpw[MAXN];   //twice
signed main(){
    // freopen("candy7.in", "r", stdin);
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    N = read(), M = read();
    for(int i = 1; i <= N; i++) tmpw[i] = w[i][0] = read(), w[i][1] = read();
    tw = w[1][0] + w[1][1];
    for(int i = 2; i <= N; i++) tw = min(tw, w[i][0] + w[i][1]);
    res = M / tw * 2;
    sort(tmpw + 1, tmpw + 1 + N);
    int presum = 0;
    for(int i = 1; i <= N; i++){
        presum += tmpw[i];
        if(presum > M) break;
        res = max(res, i + (M - presum) / tw * 2);
    }
    cout << res << endl;
    return 0;
}