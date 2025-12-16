#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using pii = pair<int, int>;
using pdi = pair<double, double>;
const int N = 1e5 + 5;
int n;
ll m;
int c[N];// 是否选择第一个 
pii a[N];
int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin>>n>>m;
	priority_queue<pdi> q; 
	for(int i = 1;i <= n;i++){
		cin>>a[i].first>>a[i].second;
		q.push({-a[i].first, -i});
		q.push({-1.0 * (a[i].first + a[i].second) / 2, -i - 0.5});
	}
	bool flg = 0;
	ll ans = 0;
	int i;
	while(q.size()){
		pdi t = q.top();	q.pop();
		double v = -t.first;	i = -t.second;
//		cout<<v<<" v\n";
//		cout<<i<<" "<<t.second<<"\n";
		if(i != -t.second)	break;
		c[i] = 1, m -= v, ans++;
	}
	int v = a[i].first + a[i].second;
//	cout<<v<<" "<<m<<" vvvvvvvvv\n";
	int ls = v - (m % v);
//	cout<<(m % v)<<" "<<ls<<" "<<v<<"\n";
	ans += int(m / v) * 2;
//	if(ls != v){
		for(int j = 1;j <= n;j++){
			if(c[j] == 1 && a[j].first >= ls){
//			cout<<j<<" aga\n";
				ans++;
				break;
			}
		}
//	}

	cout<<ans;
}
