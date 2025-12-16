#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<ll,ll> PII;
const int N = 1e5 + 10;
const ll INF = 1e18;

ll n, m, ans, cost1 = INF, cost1Id;

struct node{
	ll x , y;
	ll sum;
}a[N];

priority_queue<PII, vector<PII>, greater<PII>> pq;

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin >> n >> m;
	for(int i = 1; i <= n; i++){
		cin >> a[i].x >> a[i].y;
		a[i].sum = a[i].x +a[i].y;
		if(a[i].sum < cost1){
			cost1 = a[i].sum;
			cost1Id = i;
		}
		
		pq.push({a[i].x, i});
	}

	
	while(1){
		ll u1 = pq.top().first, _id1 = pq.top().second;
		pq.pop();
		ll u2 = pq.top().first, _id2 = pq.top().second;
		pq.pop();
		if(u1 + u2 < cost1){
			if(m < u1 + u2){
				pq.push({u1, _id1});
				pq.push({u2, _id2});
				break;
			}
			m -= u1 + u2;
			ans += 2;
			swap(a[_id1].x, a[_id1].y);
			pq.push({a[_id1].x, _id1});
			swap(a[_id2].x, a[_id2].y);
			pq.push({a[_id2].x, _id2});
		}
		else{

			ll cnt = m / cost1;
			ans += cnt * 2;
			m = m - cnt * cost1;
			
			pq.push({u1, _id1});
			pq.push({u2, _id2});
			
			break;
		}
	}
	
	for(int i = 1; i <= n; i++){
		if(a[i].x <= m){
			m -= a[i].x;
			ans++;
		}
	}
	
	cout << ans;
	return 0;
}