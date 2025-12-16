#include <bits/stdc++.h>
#define int long long
using namespace std;
struct point{
	int x,y;
}candy[100005];
int n,m;
long long ans;
priority_queue<pair<int,int> ,vector<pair<int,int> >,greater<pair<int,int> > > heap;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(nullptr);cout.tie(nullptr);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>candy[i].x>>candy[i].y;
		heap.push({candy[i].x*2,1});
		heap.push({candy[i].x+candy[i].y,2});
	}
	pair<int,int> ulast={0,0};
	while(m>0){
		auto u=heap.top();
		heap.pop();
		if(u==ulast&&u.second==2){
			ans+=m*2/u.first;
			break;
		}
		if(u.second==1){
			if(m<u.first/2) break;
			m-=u.first/2;
		}
		else{
			if(m<u.first) break;
			m-=u.first;
		}
		ans+=u.second;
		if(u.second==2) heap.push(u);
		ulast=u;
	}
	cout<<ans<<endl;
	return 0;
}