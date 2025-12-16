#include<bits/stdc++.h>
using namespace std;
#define int long long
#define fr(x,y,i) for(long long i = x;i <= y;i++)
#define PII pair<int,int>
const int N = 1e5 + 5;
int n,m,ans;
int x[N],y[N],z[N];
struct node{
	int x,y;
	bool operator > (const node a) const{
		return (1.0*x)/y > (1.0*a.x)/a.y;
	}
};
priority_queue<node,vector<node>,greater<node>> pq,pqz;
signed main(){ 
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("candy.in","r",stdin);//don't forget me!
	freopen("candy.out","w",stdout);//don't forget me!
	cin >> n >> m;
	fr(1,n,i){
		cin >> x[i] >> y[i];
		z[i] = x[i] + y[i];
		pq.push({x[i],1});
		pq.push({z[i],2});
	}
	sort(z + 1,z + n + 1,less<int>());
	sort(x + 1,x + n + 1,less<int>());
	
//	ans += 2 * (m / z[1]);
//	m %= z[1];
	while(pq.size()){
		auto x = pq.top().x,y = pq.top().y;
		pq.pop();
		if(m < x) continue;
		if(y == 1){
			ans++;
			m -= x;
		}else{
			ans += 2;
			m -= x;
			pq.push({x,y});
		}
//		cout << x <<' '<< y <<' '<< m << '\n';
	}
	cout << ans;
	return 0;
}

