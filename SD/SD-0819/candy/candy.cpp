#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 100010;
struct node{
	int shuxing;
	int val;
	int id;
};
struct candy{
	int x;
	int y;
	int id;
}a[N];
//priority_queue<node> q;
//bool operator<(const node &x,const node &y){
//	return x.val > y.val;
//}
//freopen("candy.in","r",stdin);
//freopen("candy.out","w",stdout);
node b[2*N];
int dp[100010];
node f[2*N];
bool cmp(node x,node y){
	return x.val < y.val;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin.tie(0);
	std::ios::sync_with_stdio(0);
	int n,m;
	cin >> n >> m;
	bool bo = 1;
	for(int i = 1; i <= n; i++){
		cin >> a[i].x >> a[i].y;
		if(a[i].x != a[i].y) bo = 0;
		a[i].id = i;
	}
	
	if(bo){
		int minn = 1000000000;
		for(int i = 1; i <= n; i++) minn = min(minn,a[i].x);
		int ans = m/minn;
		cout << ans << "\n";
		return 0;
		
	}
	if(m * n >= 20000000){
		for(int i = 1; i <= n; i++){
			f[i] = node{1,a[i].x + a[i].y,i};
			f[n+i] = node{0,a[i].x*2,i};
		}
		sort(f+1,f+2*n+1,cmp );
		int anss = 0;
		for(int i = 1; i <= 2*n; i++){
			if(f[i].shuxing){
				anss += m/f[i].val*2;
				m = m%f[i].val;
			}else{
				if(m >= f[i].val/2) anss ++, m-=f[i].val/2;
			}
		}
		cout << anss;
		return 0;
	}
//	if(m <= 500000){
//		for(int i = 1; i <= n; i++){
//			q.push(node{1,a[i].x+a[i].y,i});
//			q.push(node{0,a[i].x,i});
//		}
//		int ans = 0;
//		while(m > 0){
//			node w = q.top();
//			cout << w.val;
//			q.pop();
//			if(m < w.val) break;
//			m -= w.val;
//			ans++;
//			if(w.shuxing == 1) q.push(node{0,a[w.id].y,w.id});
//			else q.push(node{1,a[w.id].x,w.id});
//		}
//		cout << ans << "\n";
//	}


	for(int i = 1; i <= n; i++){
		b[i] = node{1,a[i].x + a[i].y,i};
		b[n+i] = node{0,a[i].x,i};
	}
	for(int i = 1; i <= 2*n; i++){
		if(i <= n){
			for(int j = b[i].val; j <= m; j++){
				dp[j] = max(dp[j],dp[j-b[i].val]+2);
			}
		}else{
			for(int j = m; j >= b[i].val; j--){
				dp[j] = max(dp[j],dp[j-b[i].val]+1);
			}			
		}
	}
	cout << dp[m];
	return 0;
} 
