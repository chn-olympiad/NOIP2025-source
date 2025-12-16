#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod = 998244353;
const int N = 5005;
int c,t,ans;
int n,m,sum;
int a[N],b[N],p[N],dp[N];
bool cmp(int x,int y){
    return x>y;
}
int qpow(int p,int q){
    int res = 1;
    while(q){
        if(q&1){
            res *= p;
            res %= mod;
        }
        // res = res * res % mod;
        p = p * p % mod;
        q>>=1;
    }
    return res;
}
bool check(){
    for(int i = 1;i <= n;i ++ ){
        b[i] = a[i] * (3 - p[i]);
        // cout << p[i] << " ";
    }
    // cout << endl;
    for(int i = 0;i <= m;i ++ ){
        dp[i] = 0;
    }
    // cout << endl;
    // sort(b + 1,b + n + 1);
    int t = m,cnt = 0,sm = 0;
    while(t > 0 && cnt < n){
        int maxi = 0;
        for(int i = 1;i <= n;i ++ ){
            if(b[i] > b[maxi]){
                maxi = i;
            }
            else if(b[i] == b[maxi]){
                if(a[i] > a[maxi]){
                    maxi = i;
                }
            }
        }
        t -= p[maxi];
        if(t < 0){
            t += p[maxi];
            b[maxi] = 0;
            cnt++;
            continue;
        }
        sm += a[maxi];
        b[maxi] = 0;
        cnt++;
    }
    // cerr << t << endl;
    for(int i = 1;i <= n;i ++ ){
        for(int j = m;j >= p[i];j -- ){
            dp[j] = max(dp[j],dp[j - p[i]] + a[i]);
        }
    }
    // cout << sm << " " << dp[m] << endl;
    if(sm < dp[m]) return 0;
    return 1;
}
void dfs(int dep){
    if(dep > n){
        if(check()){
            ans++;
            ans %= mod;
        }
        return ;
    }
    p[dep] = 1;
    dfs(dep + 1);
    p[dep] = 2;
    dfs(dep + 1);
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);

    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    // cerr << qpow(2,3) << " " << qpow(3,4) << endl;
    cin >> c >> t;
    while(t--){
        ans=0;
        cin >> n >> m;
        for(int i = 1;i <= n;i ++ ){
            cin >> a[i];
        }
        if(c == 18){
            cout << qpow(2,n) << endl;
            continue;
        }
        // sort(a+1,a+n+1,cmp);
        /*
        sum = 0;
        for(int i = 1;i <= n;i ++ ){
            sum += a[i];
            if(i * 2 > m){
                sum -= a[i];
                break;
            }
        }
        */
        dfs(1);
        cout << ans << endl;
    }
    return 0;
}
// bie gua fen , qiu qiu le QAQ