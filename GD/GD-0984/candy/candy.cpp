#include <bits/stdc++.h>
using namespace std;
using ll= long long;
const int N=100005;
priority_queue<ll,vector<ll>,greater<ll> > pq;
ll cnt,ans,m;
int n,now,mn=2000000005,x[N],y[N];
int main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin.tie(nullptr)->sync_with_stdio(false);
	cin>>n>>m;
	for(int i=1;i<=n;i++) {
		cin>>x[i]>>y[i];
		mn=min(mn,x[i]+y[i]);
		pq.push(x[i]); 
	}
	ans=m/mn<<1;
	while(pq.size()) {
		ll x=pq.top(); pq.pop();
		now++,cnt+=x;
		if(cnt>m) break;
		ans=max(ans,((m-cnt)/mn<<1)+now);
	}
	cout<<ans;
	return 0;
} 

