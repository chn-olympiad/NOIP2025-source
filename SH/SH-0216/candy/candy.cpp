//NOIP 2025 rp++,rk--
#include<bits/stdc++.h>
#define int long long
using namespace std;
 
const int Max_N = 1e5 + 10;
int n, m, ans, x[Max_N], y[Max_N];
priority_queue<pair<int, int>, vector<pair<int, int> >, greater<pair<int, int> > >Q;

signed main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	
	cin >> n >> m;
	m = m << 1;
	
	for(int i = 1; i <= n; i++){
		cin>>x[i]>>y[i];
		Q.push(make_pair(x[i] << 1, 0));Q.push(make_pair(x[i] + y[i], 1));
	}
	
	int bef = 0;
	while(!Q.empty()){
		auto u = Q.top(); Q.pop();
		if(!u.second){
			if(m >= u.first)m -= u.first, ans++;
			bef = u.first;
		}else{
			int k = signed(m/u.first);
			if(k % 2 == 1){
				if(signed((m+bef)/u.first)>k){
					k=signed((m+bef)/u.first);
					ans--;m+=bef;
				}
			} 
			ans += k;
			m -= k * u.first;
			bef = 0;
		}
	}
	
	cout << ans << "\n"; 
}
