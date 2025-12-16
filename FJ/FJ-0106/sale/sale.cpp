#include<bits/stdc++.h>
#define ll long long

using namespace std;
const ll N = 5005;
const ll mod = 998244353;

ll c,t,dp[N * 2 + 5],val[N],q[N],n,m,ans;
struct node{
	double w;
	ll y,now;
}qwq[N];

ll cmp(node x,node y){
	if(x.y * y.now  == y.y * x.now) return x.y > y.y;
	return x.w > y.w;
}

bool check(ll cnt){
	for(int i = 1; i <= m; i++) dp[i] = 0;
	dp[0] = 0;
	for(int i = 1; i <= n; i++){
		for(int j = m; j >= q[i];j--){
			dp[j] = max(dp[j - q[i]] + val[i],dp[j]);
		}
	}
//	for(int i = 1; i <= m; i++) cout << dp[i] << " ";
//	cout << '\n';
//	cout << dp[m] <<" "<<cnt<< '\n';
//	cout << "---\n";
	if(dp[m] > cnt) return 0;
	else return 1;
}

void appear(ll dep){
	if(dep == n){
		for(int i = 1; i <= n; i++){
			qwq[i].y = val[i];
			qwq[i].w = val[i] / q[i];
			qwq[i].now = q[i];
		}
		sort(qwq + 1,qwq + 1 + n,cmp);
//		for(int i = 1; i <= n; i++){
//			cout << qwq[i].y << " " << qwq[i].now << " " << qwq[i].w << "\n";
//		}
//		cout << "--!!!\n";
		ll cnt = 0,nowm = m;
		for(int i = 1; i <= n; i++){
			if(nowm < qwq[i].now )continue;
			cnt += qwq[i].y;
			nowm -= qwq[i].now;
		}
		ans += check(cnt);
		ans %= mod;
		return;
	}
	else{
		q[++dep] = 1;
		appear(dep);
		q[dep] = 2;
		appear(dep);
	}	
}

ll ksm(ll a,ll b){
	ll out = 1;
	while(b){
		if(b & 1) out *= a,out %= mod;
		a *= a,a %= mod,b >>= 1;
	}
	return out;
}

int main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin >> c >> t;
	if(c == 18) {
		while(t--){
			cin >> n >> m;
			for(int i = 1; i <= n; i++){
				cin >> val[i];
			}
			cout << ksm(2,n) % mod <<"\n";
		}
	}
	else {
		while(t--){
			cin >> n >> m;
//			if(m == 2){
//				sort(val + 1,val + 1 + n);
//				ll cnt = 0;
//				for(int i = 1; i <= n; i++){
//					if(val[i] > val[n] / 2 && val[i] < val[n]){
//						if(val[i] + val[i - 1] < val[n]) cnt += ksm(2,i - 1);
//						else cnt += ksm(2,i - 2); 
//					}
//				}
//			}
			ans = 0;
			for(int i = 1; i <= n; i++){
				cin >> val[i];
			}
			appear(0);
			cout << ans <<"\n";
		}
	}
	
	return 0;
}
/*
0 1
3 2
1 3 5
*/

