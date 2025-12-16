#include <bits/stdc++.h>
using namespace std;
const int N = 5005;
typedef long long ll;
int n,q;
int ans[N],L[N],R[N],a[N];
int sum[N];
int st[N];
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);

    ios :: sync_with_stdio(false);
    cin.tie(0); cout.tie(0);

    cin >> n;
    for (int i = 1;i <= n;++i) cin >> a[i],sum[i] = sum[i - 1] + a[i];
    cin >> q;
    for (int i = 1;i <= q;++i) cin >> L[i] >> R[i];

    for (int i = 1;i <= q;++i){
        for (int j = 1;j <= n;++j) ans[j] = -1000000000;
        for (int l = 1;l <= n;++l){
            int maxn = -1000000000;
            for (int r = n;r >= l;--r){
                if (r - l + 1 >= L[i] && r - l + 1 <= R[i]) maxn = max(maxn,sum[r] - sum[l - 1]);
                ans[r] = max(ans[r],maxn);
            }
        }
        unsigned long long res = 0;
        for (int j = 1;j <= n;++j)
            res ^= ((unsigned long long)j * ans[j]);
        cout << res << endl;
    }
    return 0;
}
/*
g++ query.cpp -o A -std=c++14 -O2 -Wall -Wextra -Wconversion -Wshadow -D_GLIBCXX_DEBUG -fsanitize=undefined -fsanitize=address && ./A
*/