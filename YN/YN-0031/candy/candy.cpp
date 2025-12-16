#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e5+10;
ll x[N],y[N],t[N];
priority_queue<ll> q;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ll n,m;
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&x[i],&y[i]);
		t[i]=x[i]+y[i];
	}
	int minx=x[1],mi=1,mint=t[1];
	for(int i=2;i<=n;i++){
		if(t[i]<mint){
			mint=t[i];
			minx=x[i];
			mi=i;
		}else if(t[i]==mint&&x[i]<minx){
			mint=t[i];
			minx=x[i];
			mi=i;
		}
	}
	//printf("%d\n",mi);
	ll ans=0;
	for(int i=1;i<=n;i++){
		if(i==mi) continue;
		if(x[i]<y[i]&&x[i]<x[mi]){
			ans++;
			m-=x[i];
		}
	}
	//printf("%lld\n",m);
	ans+=(m/mint)*2;
	m-=(m/mint)*mint;
	if(ans==0){
		sort(x+1,x+1+n);
		for(int i=1;i<=n;i++){
			if(m>=x[i]){
				ans++;
				m-=x[i];
			}
		}
	}else if(m>=x[mi]){
		for(int i=1;i<=n;i++){
			if(x[i]<y[i]&&x[i]<x[mi]){
				continue;
			}
			q.push(-x[i]);
		}
		while(!q.empty()){
			ll now=-q.top();
			q.pop();
			if(now<=m){
				ans++;
				m-=now;
			}
		}
	}
	printf("%lld\n",ans);
	return 0;
}
