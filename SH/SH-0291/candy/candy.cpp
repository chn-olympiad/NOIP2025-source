#include<bits/stdc++.h>
#define N 114514
using namespace std;
typedef long long ll;
ll n,m,now;
ll x[N],y[N],he[N],xiaohe=(ll)20000000009;
ll cnt=0,xiaox=(ll)2000000009,dax;
ll ans=0;
priority_queue<ll,vector<ll>,greater<ll> > q;
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(ll i=1;i<=n;++i){
		cin>>x[i]>>y[i];
		he[i]=x[i]+y[i];
		xiaox=min(xiaox,x[i]);
		if(he[i]<xiaohe){
			xiaohe=he[i];
		}
	}
	dax=xiaohe-xiaox;
	for(ll i=1;i<=n;++i){
		if(1){
			q.push(x[i]);
		}
	}
	ans=(m/xiaohe)*2;
	while(!q.empty()){
		m-=q.top();q.pop();++now;
		if(m<=0)break;
		ans=max(ans,(m/xiaohe)*2+now);
	}
	cout<<ans;
	return 0;
}
