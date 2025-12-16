#include <bits/stdc++.h>
#define ll long long
#define debug(x) cerr<<#x<<':'<<x<<endl
#define fi first
#define se second
using namespace std;
ll n,m,x[100005],y[100005],mini=1<<30;
priority_queue<pair<ll,ll> > pc,xc;

int main(){
	ios::sync_with_stdio(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		mini=min(mini,x[i]+y[i]);
	}
	ll ans=0;
	if(m>=mini){
		ans+=2*(m/mini);
		m%=mini;
	}
	for(int i=1;i<=n;i++){
		pc.push(make_pair(-x[i],i));
	}
	while(m>0){
		auto mnp=0-pc.top().fi;
		auto pi=pc.top().se;
		pc.pop();
		if(m>=mnp){
			m-=mnp;
			ans++;
			if(mnp==x[pi]){
				pc.push(make_pair(-y[pi],pi));
			}else{
				pc.push(make_pair(-x[pi],pi));
			}
		}else{
			break;
		}
	}
	ll tmp=0;
	for(int i=1;i<=n;i++){
		xc.push(make_pair(-x[i],i));
	}
	while(m>0){
		auto mnp=0-xc.top().fi;
		auto pi=xc.top().se;
		xc.pop();
		if(m>=mnp){
			m-=mnp;
			tmp++;
			if(mnp==x[pi]){
				xc.push(make_pair(-y[pi],pi));
			}else{
				xc.push(make_pair(-x[pi],pi));
			}
		}else{
			break;
		}
	}
	cout<<max(ans,tmp)<<endl;
}
