#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	ll n,m;
	cin>>n>>m;
	vector<ll>p(n);
	vector<pair<ll,int>>sum(n);
	for(int i=0;i<n;i++) {
		ll x,y;
		cin>>x>>y;
		sum[i]=make_pair(x+y,i);
		p[i]=x;
	}
	sort(sum.begin(),sum.end());
	
	ll s=sum[0].first; 
	ll x=p[sum[0].second],y=s-p[sum[0].second];
	ll t=m/s*2, ans=t, rest=m-s*t/2, now=1;
	sort(p.begin(),p.end());
	//cout<<x<<' '<<y<<' '<<t<<' '<<rest<<endl;
	
	if(t==0) {
		for(int i=0;i<n;i++) {
			if(p[i]<=m) {
				ans++;
				m-=p[i];
			}
		}
		cout<<ans<<endl;
		return 0;
	}
	
	for(int i=0;i<n;i++) {
		//cout<<p[i]<<' '<<rest<<endl;
		if(p[i]<=rest) {
			t++;
			rest-=p[i];
		}
		else {
			if(p[i]>=x&&p[i]>=y) break;
			if(now) rest+=y;
			else rest+=x;
			now^=1;
			rest-=p[i];
		}
		ans=max(ans,t);
	}
	cout<<ans<<endl;
	return 0;
} 
