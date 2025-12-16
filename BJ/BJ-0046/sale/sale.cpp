#include <bits/stdc++.h>
#define int long long
#define digit(x) (1 << ((x) - 1))
using namespace std;
constexpr int N = 5005;
constexpr int INF = 0x3f3f3f3f3f3f3f3f;
constexpr int P = 998244353;
int c, T, n, m, a[N];

void solve1(){
    cin >> n >> m;
    int ans = 0;
    for(int i = 1; i <= n; i ++)
        cin >> a[i];
    for(int S = 0; S < (1 << n); S ++){
        vector< pair<float, int> > lst;
        for(int i = 1; i <= n; i ++){
            if(S & digit(i))
                lst.emplace_back(make_pair(float(a[i])/2.0, 2ll));
            else
                lst.emplace_back(make_pair(float(a[i]), 1ll));
        }
        sort(lst.begin(), lst.end(), greater< pair<float, int> >());
        float f[m+5];
        memset(f, 0, sizeof f);
        float cnt = 0;
        int res = m;
        for(auto item: lst){
            const float v = item.first;
            const int w = item.second;
            if(res >= w){
                res -= w;
                cnt += v * float(w);
            }
        }
        for(int i = 1; i <= n; i ++){
            const int w = lst[i-1].second;
            const float v = lst[i-1].first * float(w);
            for(int j = m; j >= w; j --)
                f[j] = max(f[j], f[j-w] + v);
        }
        if(f[m] == cnt)
            ++ ans;
    }
    cout << (ans % P) << endl;
}

signed main(){
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin >> c >> T;
    while(T--){
        
            solve1();
    }
    return 0;
}
