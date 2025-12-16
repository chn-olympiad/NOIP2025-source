#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll n,m;
struct candy{
	ll first,second;
	ll average;
}c[100005];

bool cmp(const candy &a,const candy &b){
	return a.average<b.average;
}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	cin>>n>>m;
	priority_queue<ll,vector<ll>,greater<ll> > x;
	for(int i=1;i<=n;i++){
		cin>>c[i].first>>c[i].second;
		c[i].average=c[i].first+c[i].second;
		x.push(c[i].first);
	}
	sort(c+1,c+n+1,cmp);
	ll ans=0;
	ans+=(m/c[1].average)*2;
	m=m%c[1].average;
	while(m>0){
		int cost=0;
		if(x.empty()){
			break;
		}
		if(m<x.top()){
			if(cost%2==0){
				if(m+c[1].second<x.top()){
					break;
				}
				ans--;
				m+=c[1].second;
				cost++;
			}else if(cost%2==1){
				if(m+c[1].first<x.top()){
					break;
				}
				ans--;
				m+=c[1].first;
				cost++;
			}
		}
		ans++;
		m-=x.top();
		x.pop();
	}
	cout<<ans<<endl;
	return 0;
}
