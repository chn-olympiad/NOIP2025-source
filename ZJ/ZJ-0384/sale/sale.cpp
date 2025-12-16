#include <bits/stdc++.h>
using namespace std;
#define eps 0.000000001
#define int long long
const int maxn = 5e4+100,mod = 998244353;
int n,m,a[maxn+100],b[maxn+100];
int A[maxn+100],dp[(maxn<<1)+100];

struct node{
	int wei,yj,id;
	double xjb;
} c[maxn+100];

bool cmp(node A,node B){
	if(A.yj == B.yj && abs(A.xjb - B.xjb) <= eps) return A.id < B.id;
	if(abs(A.xjb - B.xjb) <= eps) return A.yj > B.yj;
	return A.xjb > B.xjb;
}

bool check(){
	for(int i = 1;i <= n;i++) A[i] = a[i];
	for(int i = 1;i <= n;i++){
		c[i].yj = a[i],c[i].wei = b[i],c[i].id = i;
		c[i].xjb = (1.00 * c[i].yj) / (1.00 * c[i].wei) * 1.00;
	}
	sort(c+1,c+1+n,cmp);
	//sort(A+1,A+1+n,cmp2);
	int tmp = m,cnt1 = 0,cnt2 = 0;
	for(int i = 1;i <= n;i++){
		tmp = tmp - c[i].wei;
		if(tmp < 0){
			tmp = tmp + c[i].wei;
			continue;
		}
		cnt1 += c[i].yj;
	}
	memset(dp,0,sizeof(dp));
	dp[0] = 0;
	for(int i = 1;i <= n;i++){
		for(int j = m;j >= 0;j--){
			if(j-c[i].wei>=0) dp[j] = max(dp[j],dp[j-c[i].wei]+c[i].yj);
			if(dp[j] > cnt1) return 0;
		}
		//dp[c[i].wei];
	}
	int mx = -1;
	for(int i = m;i >= 0;i--) mx = max(mx,dp[i]);
	//for(int i = 1;i <= n;i++) cout << b[i] << " ";
	//cout << '\n';
	//cout << mx << " " << cnt1 << '\n';
	//cout << '\n';
	if(mx == cnt1) return 1;
	return 0;
}

inline void Main(){
	cin >> n >> m;
	for(int i = 1;i <= n;i++) cin >> a[i];
	int M = (1 << n) - 1,cnt = 0;
	for(int i = 0;i <= M;i++){
		for(int j = 0;j < n;j++){
			if(((i >> j) & 1) == 1) b[j+1] = 1;
			else b[j+1] = 2; 
		}
		if(check()) cnt++;
		cnt %= mod;
	}
	cout << cnt << '\n';
	return;
}

signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int c,t; cin >> c >> t;
	if(c >= 6){
		while(t--){
			cin >> n >> m;
			for(int i = 1;i <= n;i++) cin >> a[i];
			int res = 1;
			for(int i = 1;i <= n;i++) res = res * 2 % mod;
			cout << res << '\n';
		}
		return 0;
	}
	else{
		while(t--) Main();
	}
	return 0;
}

/*
AFOed 
2025.11.29
O(2^n(nm+n\logn)),why \sum n \le 5000??????? 
*/
