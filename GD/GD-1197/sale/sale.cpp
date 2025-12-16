#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll maxn=5e4+5;
const ll mod=998244353;
pair<ll,ll> w[maxn*2];
ll dp[maxn*2][3],g[maxn][3];
int c,T;
bool cmp(pair<ll,ll>a,pair<ll,ll>b){
	return a>b;
}
ll ksm(int p,int x){
	ll o=p;
	ll ans=1;
	while(x){
		if(x&1)ans*=o;
		ans%=mod;
		o*=o;
		o%=mod;
		x=x>>1;
	}
	return ans;
}
ll C(ll x,ll y){
	ll ans=x;
	x-=1;
	int cnta=1,cntb=1;
	while(cntb<=y){
		while(ans%cntb==0){
			ans/=cntb;
			cntb++;
		}
		ans*=x;
		x--;
		cnta++;
	}
	ans%=mod;
	for(int i=cnta;i<=y;i++){
		ans*=x;
		x--;
		ans%=mod;
	}
	return ans;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>T;
	while(T--){
		int n,m;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>w[i*2-1].first;
			w[i*2-1].first*=2;
			w[i*2-1].second=1;
			w[i*2].first=w[i*2-1].first/2;
			w[i*2].second=2;
		}
		sort(w+1,w+2*n+1,cmp);
		ll cnt1=0,cnt2=0;
		ll ans=ksm(2,n);
		for(int i=1;i<2*n;i++){
			if(w[i].second==1&&w[i+1].second==2){
				if(2*cnt2+cnt1>=m&&cnt1+cnt2<=m){
					ans=ans+mod-C(cnt2,m-cnt1-cnt2);	
					ans%=mod;
				} 
			}
			if(w[i].second==1)cnt1++;
			if(w[i].second==2){
				cnt1--;
				cnt2++;
			}
		}
		cout<<ans<<"\n";
	}
	return 0; 
}
