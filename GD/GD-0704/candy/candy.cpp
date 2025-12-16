#include<bits/stdc++.h>
#define ll long long
#define inf 1e18
using namespace std;
constexpr int N = 1000005;
struct Node{
	ll x , y;
};
ll n , m;
bool operator<(Node a , Node b){
	if(a.x == b.x) return a.y > b.y;
	return a.x > b.x;
}
Node a[N];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> n >> m;
	ll minn = inf;
	ll min_x = 1000000000;
	priority_queue<Node> pq;
//	int id
	int cccccnt = 0;
	for(int i = 1 ; i <= n ; i++){
		ll x , y;
		cin >> x >> y;
		if(minn > x + y){
			min_x = min(x , y);
			minn = x + y;
		}
		else if(minn == x + y){
			min_x = min(min_x , min(x , y));
		}
		a[i].x = x , a[i].y = y;
		pq.push({x , y});
	}
	int res = 0;
	int cccnt = 0;
//	cout << minn << " " << min_x << endl;
	while(true){
		int x = pq.top().x;
		int y = pq.top().y;
		if(min_x >= x && m - x >= 0){
			if(x == min_x){
				cccccnt++;
			}
			res++;
//			cout << m << endl;
			m -= x;
			pq.pop();
			pq.push({y,x});
		}
		else{
			break;
		}
		if(cccccnt > 2 * n){
			break;
		}
	}
//	cout << res << endl;
//	cout << m << endl;
//	cout << 1 << endl;
	int cnt = m / minn;
//	cout << cnt << endl;
	int last = m - cnt * minn;
//	cout << last << endl;
	cnt *= 2;
//	cout << last << endl;
	while(last >= 0){
		int x = pq.top().x;
		int y = pq.top().y;
//		cout << x << " " << y << endl;
		pq.pop();
		if(last - x >= 0){
			last -= x;
			cnt++;
			pq.push({y,x});
		}else{
			break;
		}
	}
	cout << cnt + res<< endl;
}
