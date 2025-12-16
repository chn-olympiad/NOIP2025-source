#include<bits/stdc++.h>
using namespace std;
using ll=long long;
ll n,m;
ll x[100001];
ll y[100001];
struct great {
	bool operator()(pair<ll,ll>a,pair<ll,ll>b) {
		return a.first*b.second<a.second*b.first;
	}
};
priority_queue<pair<ll,ll>,vector<pair<ll,ll>>,greater<pair<ll,ll>>>r;
int main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>n>>m;
	m*=2;
	for(int i=1; i<=n; i++) {
		cin>>x[i]>>y[i];
		r.push(make_pair(x[i]+y[i],1));
		r.push(make_pair(x[i]*2,2));
	}
	ll ans=0;
	while(r.size()) {
		if(r.top().second==2) {
			if(m<r.top().first)
				break;
			m-=r.top().first,r.pop(),ans+=2;
		} else {
			if(m<r.top().first)
				break;
			ans=ans+m/r.top().first*2;
			m-=m/r.top().first*r.top().first,r.pop();
		}
	}
	while(r.size())
		if(r.top().second==1) r.pop();
		else break;
	if(r.size())
		if(m>=r.top().first)
			ans+=2;
	cout<<ans/2;
	return 0;
}

