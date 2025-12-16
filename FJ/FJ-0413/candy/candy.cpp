#include<bits/stdc++.h>
#define ll long long 
using namespace std;
ll a,b,c,d,e,f,h;
struct tg{
	ll w1,w2;
}s[100005];
struct p{
	ll cost,gs,idx,zt;
	bool operator >(const p &other) const {
//		if(cost ==other.cost)
		return cost>other.cost;
	}
	p (ll a,ll b,ll c,ll d):cost (a),gs(b),idx(c),zt(d){
		
	}
};
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	priority_queue<p,vector<p>,greater<p>> q;
	cin>>a>>b;
	for(int i=1;i<=a;i++){
		cin>>s[i].w1>>s[i].w2;
		if(s[i].w2<=s[i].w1){
			q.push(p(s[i].w1+s[i].w2,2,i,3));
		}
		else{
			q.push(p(s[i].w1,1,i,1));
		}
	}
	ll ans=0;
	while(b>0){
		auto pp=q.top();
		ll cost=pp.cost;
		ll gs=pp.gs;
		ll o=pp.idx;
		q.pop();
		if(gs==1&&b>=cost){
			b-=cost;
			ans++;
//			cout<<ans<<" "<<b<<" "<<o<<" "<<cost<<"\n";
//			q.push(p(s[o].w1,1,o,2));
		}else if(gs==2&&b>=cost){
			ll k=b/cost;
			ans+=k*2;
			b-=k*cost;
//			cout<<ans<<" "<<b<<" "<<o<<" "<<cost<<"\n";
			q.push(p(s[o].w1,1,o,1));
		}
		else{
			break;
		}
	}
	cout<<ans<<"\n";
	return 0;
}
