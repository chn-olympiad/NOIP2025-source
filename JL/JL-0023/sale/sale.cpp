#define dps 799
#define I dryer
#include<iostream>
#include<cstring>
#include<algorithm>
#include<cstdio>
#define e0 exit(0);
using namespace std;
#define int long long
const int N = 3005000, mod = 998244353;
int a[N], b[N], s[N];
int n,m;
inline int qpow(int a, int b = mod - 2, int p = mod){
    int res = 1;
    while(b){
        if(b & 1) res = res * a % p; a = a * a % p; b >>= 1;
    }
    return res;
}
int ans = 0;
int vis[N];
int vis1[N], idx1; int vis2[N], idx2;
inline int cmp(int x, int y){if(vis2[x] == vis2[y]) return a[x] > a[y];return vis2[x] > vis2[y];}
inline void check(){
    int mm = m;
    idx1 = idx2 = 0;
    for(int i = 1; i <= n; ++ i) if(vis[i] == 1) vis1[++idx1] = a[i]; else vis2[++idx2] = a[i];
    sort(vis1+1,vis1+1+idx1);
    int maxn = 0;
    if(m % 2 && idx1) maxn = vis1[idx1], vis1[idx1] = 0, idx1 --;
    for(int i = idx1; i >= 1; i -= 2){
        vis2[++idx2] = vis1[i] + vis1[i-1];// cout << "LOL" << idx2;
    }
    mm >>= 1; sort(vis2+1,vis2+1+idx2);
    reverse(vis2+1,vis2+1+idx2);
  //  for(int i = 1; i <= min(mm+999999, idx2); ++ i) cout << vis2[i] << ' '; cout << (m) << endl;
    for(int i = 1; i <= min(mm, idx2); ++ i) maxn += vis2[i];
    idx2 = 0;
    for(int i = 1; i <= n; ++ i){
        vis2[i] = a[i] * 2 / (vis[i]);
        vis1[i] = i;
        //cout << vis[i] << ' ';
    }
    sort(vis1+1,vis1+1+n, cmp);
    int mysum = 0, mywer = 0;
    for(int i = 1; i <= n; ++ i){
        if(mywer + vis[vis1[i]] <= m) mywer += vis[vis1[i]], mysum += a[vis1[i]];
    }
 //   for(int i = 1; i <= n; ++ i) cout << a[i] << ' '; cout << endl;
 //   for(int i = 1; i <= n; ++ i) cout << vis[i] << ' ';cout << endl;
  //  for(int i = 1; i <= n; ++ i) cout << vis1[i] << ' '; cout << endl;
   //// for(int i = 1; i <= n; ++ i) cout << vis2[i] << ' ';cout << endl;
   //// cout << mywer << ' ' << mysum << ' ' << maxn << endl;
    ans += (mysum == maxn);
    //e0
}
inline void dfs(int now, int sum){
    //cout << now << ' ';
    if(sum + 2 * (n - now + 1) <= m){ans += qpow(2, n - now + 1); return;}
    if(now == n + 1) return check();
    vis[now] = 1; dfs(now + 1, sum + 1);
    vis[now] = 2; dfs(now + 1, sum + 2);
}
inline void slove1(){
    dfs(1, 0);
    cout << ans << endl;
}
inline void slove2(){

}
inline void slove3(){
    int tmp = qpow(2,n), myt = 0;
    if(m == n * 2 - 2) for(int i = 1; i <= n; ++ i){

    }
    cout << tmp - myt << endl;
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    int c, T; cin >> c >> T;
    while(T --){ans = 0;
        cin >> n >> m;
        for(int i = 1; i <= n;++ i) cin >> a[i];
        sort(a+1,a+1+n);
        if(n < 11) slove1();
        else if(m == 2) slove2();
        else if(m >= 2*n-2) slove3();
        else if(a[1] == a[n]){cout << qpow(2,n) << endl; continue;}
    }
	return 0;
}
