#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m,x,y,sum;
priority_queue<pair<double,int> > q;
signed main(){
	freopen("candy.in","r",stdin);freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);
	cin >> n >> m;
	for(int i = 1;i <= n;i++){
		cin >> x >> y;
		q.push({-x,1}),q.push({-((x+y)*1.0/2.0),2});
 	}
 	while(q.size()){
		auto x = q.top();
		q.pop();
		double dj = -x.first;
		int sl= x.second;
 		if(sl==2){
			if(dj * 2.0 <= m){
				int u = (m/(dj*2.0))*2;
				sum+=u;
				m-=u*dj*2;
			}
		}
		else{
			if(m>=dj){
				m-=dj;sum++;
			}
		}
	}
	cout << sum << "\n";
	return 0;
}
