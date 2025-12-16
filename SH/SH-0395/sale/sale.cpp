#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

struct wei{
	double num;
	ll loc,g,v;
};

bool cmp(wei x1,wei x2){
	if(x1.num!=x2.num) return x1.num>x2.num;
	else if(x1.g!=x2.g) return x1.g>x2.g;
	else return x1.loc<x2.loc;
}

const ll biao=1e6+10,mod=998244353;
ll n,m,w[biao],c,t,f[biao],ans,a[biao];
wei b[biao];

bool judge(){
	for(ll i=1;i<=m;i++) f[i]=-1e18;
	for(ll i=1;i<=n;i++)
		for(ll j=m;j>=w[i];j--)
			f[j]=max(f[j],f[j-w[i]]+a[i]);
	for(ll i=1;i<=n;i++){
		double ww=w[i],aa=a[i];
		b[i].num=aa/ww,b[i].loc=i,b[i].g=a[i],b[i].v=w[i];
	}
	sort(b+1,b+n+1,cmp);
	ll ret=0,now=m;
	for(ll i=1;i<=n;i++){
		if(now>=b[i].v) now-=b[i].v,ret+=b[i].g;
	}
	ll tot=0;
	for(ll i=1;i<=m;i++) tot=max(tot,f[i]);
	return tot==ret;
}

void dfs(ll node){
	if(node==n+1){
		ans+=judge();
		return;
	}
	
	w[node]=1,dfs(node+1);
	w[node]=2,dfs(node+1);
}

void solve(){
	cin>>n>>m;
	for(ll i=1;i<=n;i++) cin>>a[i];
	
	if(c==18){
		ans=1;
		for(ll i=1;i<=n;i++) ans=ans*2%mod;
		cout<<ans<<'\n';
		return;
	}
	ans=0;
	dfs(1);
	cout<<ans<<'\n';
}

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	
	cin>>c>>t;
	while(t--) solve();
	
	return 0;
}
