#include<bits/stdc++.h>
#define int long long
using namespace std;
const unsigned long long mod = (1 << 64ull);
const int N = 5e4 + 5;
int n, q, a[N], sum[N], ans[N];
signed main(){
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    cin.tie(0)->sync_with_stdio(0);
    for(int i = 1; i <= n; i++) cin >> a[i], sum[i] = sum[i - 1] + a[i];
    while(q--){
        int l, r;
        cin >> l >> r;
        for(int i = 1; i <= n; i++) ans[i] = 0;
        for(int i = 1; i <= n; i++){
            for(int len = l; len <= r; len++){
                int j = i + len - 1;
                if(j > n) break;
                for(int k = i; k <= j; k++)
                    ans[k] = max(ans[k], sum[j] - sum[i - 1]);
            }
        }
        int cnt = 0;
        for(int i = 1; i <= n; i++)
            cnt = (cnt ^ ((i * ans[i]) % mod));
        cout << cnt << '\n';
    }
    return 0;
}
//cdq分治？？？ n <= 5e4 + 5
//budui，这是在线
//等一下，好像可以O(nqlogn)
//不好，是7e8我们没救了
//bushi,怎么打个暴力还要线段树
//和着放O(nq)是为了让你统计答案是把
//g++ -o query -O2 -std=c++14 query.cpp -g && ./query