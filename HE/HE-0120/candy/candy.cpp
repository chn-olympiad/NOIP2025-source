#include <bits/stdc++.h>
using namespace std;

priority_queue<pair<int,int>,vector<pair<int,int> >,greater<pair<int,int> > > q;
long long ans;
long long m;
int n;
const int inf = 2000000000;

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int mind=inf;
	cin >> n >> m;
	for (int i=1;i<=n;i++){
		int x,y;
		cin >> x >> y;
		q.push({x,y});
		mind=min(mind,x+y);
	}
	while(q.size()>1){
		pair<int,int> x1 = q.top();
		q.pop();
		pair<int,int> x2 = q.top();
		if (x1.first+x2.first<mind){
			if (m>=x1.first+x2.first){
				q.pop();
				q.push({x1.second,inf});
				q.push({x2.second,inf});
				ans+=2;
				m-=(x1.first+x2.first);
			}else{
				q.push(x1);
				break;
			}
		}else{
			q.push(x1);
			break;
		}
	}
	ans+=m/mind*2;
	m = m%mind;
	while(!q.empty()&& q.top().first!=inf &&m>=q.top().first){
		m-=q.top().first;
		ans++;
		q.push({q.top().second,inf});
		q.pop();
	}
	cout << ans << endl;
	return 0;
}
