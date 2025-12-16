#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

const ll biao=1e6+10;
ll x[biao],y[biao],n,m,f[biao];
vector<ll> v,v1;

void solve1(){
	ll mm=1e18;
	for(ll i=1;i<=n;i++) mm=min(mm,x[i]+y[i]);
	
	for(ll i=1;i<=m;i++) f[i]=-1e18;
	for(ll i=1;i<=n;i++){
		for(ll j=m;j>=x[i];j--){
			f[j]=max(f[j],f[j-x[i]]+1);
		}
	}
	ll ans=0;
	for(ll i=0;i<=m;i++) ans=max(ans,f[i]+(m-i)/mm*2);
	cout<<ans;	
}

void solve2(){
	ll mm=1e18,loc=0;
	for(ll i=1;i<=n;i++){
		if(mm>x[i]+y[i]) mm=x[i]+y[i],loc=i;
	}
//	cout<<m<<" "<<mm<<" "<<x[loc]<<" "<<y[loc]<<'\n';
	
	ll ans=0,mx=0,loc1=0;
	for(ll i=1;i<=n;i++){
		if(i!=loc && x[i]<=mm/2){
			m-=x[i],ans++,v.push_back(y[i]);
			if(x[i]>mx) mx=x[i],loc1=i;
		}
		else v.push_back(x[i]);
	}
	for(ll i=1;i<=n;i++){
		if(i!=loc && x[i]<=mm/2 && i!=loc1) v1.push_back(y[i]);
		else v1.push_back(x[i]);
	}
	sort(v.begin(),v.end()),sort(v1.begin(),v1.end());
	ll ans1=ans-1;
	ans1+=(m+mx)/mm*2;
	if((m+mx)%mm>=v[0]) ans1++;
	ans+=m/mm*2;
	if(m%mm>=v[0]) ans++;
	cout<<max(ans1,ans);
}

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	
	cin>>n>>m;
	for(ll i=1;i<=n;i++) cin>>x[i]>>y[i];
	
	if(n<=1e3 && n<=1e4) solve1();
	else solve2();
	
	return 0;
}
