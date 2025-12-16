#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int MAXN = 1e5+5;
//部分分代码 
ll n, m;
ll ans1, ans2;
struct Candy{
	ll price[2];
	ll sum_price;
	ll num=0;
};
Candy candy[MAXN];
int pos;
ll min_price=1e18;
priority_queue <ll,vector<ll>, greater<ll> > q1;
priority_queue <ll,vector<ll>, greater<ll> > q2;
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin >> n >> m;
	for(int i = 1; i <= n; ++i){
		cin >> candy[i].price[0] >> candy[i].price[1];
		candy[i].sum_price = candy[i].price[0]+candy[i].price[1];
	}
	
	for(int i = 1; i <= n; ++i){
		if(min_price>=candy[i].sum_price){
			min_price = candy[i].sum_price;
			pos = i;
		}
	}
	
	ans1 += 2*(m/min_price);
	ans2 += 2*(m/min_price)-1;
	m -= (m/min_price)*min_price;
	ll tempm = m+candy[pos].price[1];
	
	for(int i = 1; i <= n; ++i){
		q1.push(candy[i].price[0]);
		if(i==pos){
			q2.push(candy[i].price[1]);
		}else{
			q2.push(candy[i].price[0]);
		}
	}
	
	while(!q1.empty() && q1.top()<=m){
		m -= q1.top();
		q1.pop();
		++ans1;
	}
	while(!q2.empty() && q2.top()<=tempm){
		tempm -= q2.top();
		q2.pop();
		++ans2;
	}
	cout << max(ans1,ans2);

	return 0; 
}
