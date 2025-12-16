#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=1e5+10,INF=1e18;
ll n,m;
struct node{
	ll cost,v;
	inline bool operator < (const node &rhs) const{
		return cost>rhs.cost;
	} 
};
priority_queue<node> q;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout); 
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>n>>m;
	ll mn=INF;
	for(int i=1;i<=n;i++){
		ll x,y;
		cin>>x>>y;
		q.push(node{x,1});
		mn=min(mn,x+y);
	}
	bool f=0;
	ll ans=m/mn*2;
	ll cnt=0;
	while(!q.empty()){
		auto x=q.top();
		q.pop();
		if(x.v==2) continue;
		m-=x.cost;
		if(m<0) break;
		cnt++;
		ans=max(ans,cnt+m/mn*2);
	}
	cout<<ans<<'\n';
	return 0;
}
