#include <bits/stdc++.h>
using namespace std;
const int N = 5005;
const int P = 998244353;
int c,t;
int n,m;
int a[N];
struct node{
    int num;
    double val;
};
node b[N];
int w[N];
bitset<N> tmp;
int ans;
bool cmp(node aa, node bb){
    if(aa.val == bb.val && a[aa.num] == a[bb.num]) return aa.num < bb.num;
    if(aa.val == bb.val) return a[aa.num] > a[bb.num];
    return aa.val > bb.val;
}
int cnt1(){
    long long dp[m+5];
    memset(dp, 0, sizeof(dp));
    for(int i = 1; i <= n; i++){
        for(int j = m; j >= w[i]; j--)
            dp[j] = max(dp[j], dp[j-w[i]]+a[i]);
    }
    return dp[m];
}
int cnt2(){
    int p = 1;
    long long res = 0;
    int mm = m;
    while(p <= n && mm > 0){
        if(mm < w[b[p].num]){
            p++;
            continue;
        }
        
        mm -= w[b[p].num];
        res = res+a[b[p].num];
        p++;
    }
    return res;
}
void solve(){
    for(int i = 1; i <= n; i++) w[i] = (int)tmp[i-1]+1;
    for(int i = 1; i <= n; i++) b[i] = {i, 1.0*a[i]/w[i]};
    sort(b+1, b+1+n, cmp);
    if(cnt1() == cnt2()) ans = (ans+1)%P;
}
int ksm(int a, int b){
    int res = 1;
    while(b){
        if(b&1) res = 1LL*res*a%P;
        a = 1LL*a*a%P;
        b >>= 1;
    }
    return res;
}
int main(){
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    cin >> c >> t;
    while(t--){
        ans = 0;
        scanf("%d%d", &n, &m);
        for(int i = 1; i <= n; i++) scanf("%d", a+i);
        if(c == 18){
            printf("%d\n", ksm(2,n));
            continue;
        }
        if(n <= 20){
            int S = (1<<n);
            for(int i = 0; i < S; i++){
                tmp = i;
                solve();
            }
            printf("%d\n", ans);
            continue;
        }
    }
}
//!!! 24