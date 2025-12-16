#include<iostream>
#include<algorithm>
#include<cstdio>
#include<iomanip>
#include<vector>
#include<map>
#include<stack>
#include<queue>
using namespace std;
#define ll long long
#define lowbit(x) (x&(-x))
#define endl '\n'
#define sf std :: flush
const ll mod = 998244353;
const int N = 5000 + 10;
int c;
ll dp[20],a[N];
struct node{
	int v,w;
	friend bool operator <(const node &a,const node &b){
		int x = a.v * b.w,y = b.v * a.w;
		if(x == y) return a.v < b.v;
		return x < y;
	}
}p[11];
ll ksm(ll a,ll t){
	ll ans = 1;
	for(;t;t >>= 1,a = a * a % mod) if(t & 1)
		ans = ans * a % mod;
	return ans;
}
void solve(){
	int n,m; cin >> n >> m;
	for(int i = 1;i <= n;i++) cin >> a[i];
	if(c == 18){ // A 
		cout << ksm(2,n) << endl;
		return ;
	}
	if(c <= 5){ // 暴力 + 背包 O(2 ^ n * n ^ 2) 5e7 级别 0.8509 ms
		// 0 -> 1元   ,  1 -> 2元 
		int cnt = 0,t = (1 << n);
		for(int i = 0;i < t;i++){
			for(int j = 1;j <= m;j++) dp[j] = 0;
			for(int j = 1;j <= n;j++){
				int v = 1 + bool(i & (1 << (j-1)));
				for(int V = m;V >= v;V--) dp[V] = max(dp[V],dp[V-v]+a[j]);
			}
			
			for(int j = 1;j <= n;j++) p[j].v = a[j],p[j].w = 1 + bool(i & (1 << (j-1)));
			sort(p+1,p+1+n);
			int x = m;
			for(int j = n;j >= 1 && x;j--){
				if(x < p[j].w) continue;
				x -= p[j].w;
				dp[m] -= p[j].v;
			}
			cnt += !dp[m];
			//性价比最大值
		}
		cout << cnt << endl;
	}
	return ;
}
int main(){
	ios :: sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
	int t; cin >> c >> t;
	while(t--) solve();
	cout << sf;
	return 0;
}

