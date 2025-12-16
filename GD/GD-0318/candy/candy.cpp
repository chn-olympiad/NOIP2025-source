#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const ll N=1e5+10;
struct node{
	ll a,b,c,id;
}d[N];
bool cmp(node x,node y){
	return x.c<y.c;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	ll n,m,ans=0,cnt=0,c,k,res=0;cin>>n>>m;
	for(ll i=1;i<=n;i++){
		cin>>d[i].a>>d[i].b;
		d[i].c=d[i].a+d[i].b;
		d[i].id=i;
	}
	sort(d+1,d+1+n,cmp);
	c=d[1].a+d[1].b;
	k=m%c;
	priority_queue<ll,vector<ll>,greater<ll> > q;
	for(ll i=1;i<=n;i++) q.push(d[i].a);
	while(!q.empty()){
		ll u=q.top();q.pop();
		if(cnt+u>min(k+((ans)/2)*c,m)) break;
		cnt+=u; ans++;
		res=max(res,ans+(m-cnt)/c*2);
	}
	m=m-cnt;
	res=max(res,ans+m/c*2);
	cout<<res<<"\n";
	return 0;
}
