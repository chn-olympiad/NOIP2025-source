#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 1e5+7;
int n,m;
int minn=LLONG_MAX,ans;
int x[N],y[N],v[N];
priority_queue < pair<int,int>,vector< pair<int,int> >,greater< pair<int,int> > > Q;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i]; v[i]=x[i]+y[i];
		minn=min(minn,v[i]); Q.push({x[i],i});
	}
	while(m-Q.top().first>=0 && Q.top().first*2<minn){
		auto dq=Q.top(); Q.pop(); m-=dq.first; ans++; 
		if(dq.second>n) Q.push({x[dq.second-n],dq.second-n});
		else Q.push({y[dq.second],dq.second+n});
	}int dt=m/minn; ans+=dt*2; m-=dt*minn;
	while(m-Q.top().first>=0){
		auto dq=Q.top(); Q.pop(); m-=dq.first; ans++; 
		if(dq.second>n) Q.push({x[dq.second-n],dq.second-n});
		else Q.push({y[dq.second],dq.second+n});
	}cout<<ans;
	return 0;
}
/*

freopen("candy.in","r",stdin);
freopen("candy.out","w",stdout);

8:54 Hack 6


*/
