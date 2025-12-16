#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll N=2e5+10;
const ll mod=998244353;
ll n,m,a[N],b[N];
struct num{
	ll x,y,id;
}c[N];
bool cmp(num a,num b){
	if(a.x==b.x){
		if(a.y==b.y) return a.id<b.id;
		return a.y>b.y;	
	}
	return a.x>b.x;
}
ll dp[N];
int mian(){
	cin>>n>>m;
	ll ans=0;
	bool fl=1;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		if(i>1&&a[i]!=a[i-1]){
			fl=0;
		}
	}
	if(fl&&n>10){
		ans=1;
		for(int i=1;i<=n;i++){
			ans*=2;
			ans%=mod;
		}
		cout<<ans<<"\n";
		return 0;
	}
	for(int o=0;o<(1<<n);o++){
		for(int i=1;i<=n;i++){
			b[i]=1;
			dp[i]=0;
			c[i].x=c[i].y=a[i];
			c[i].id=i;
			if(o&(1<<(i-1))){
				b[i]++;
			}
			if(b[i]==1){
				c[i].x*=2;
			}
		}
		for(int i=1;i<=m;i++){
			dp[i]=0;
		}
		ll rans=0;
		for(int i=1;i<=n;i++){
			for(int j=m;j>=1;j--){
				if(j-b[i]<0) continue;
				dp[j]=max(dp[j],dp[j-b[i]]+a[i]);
				rans=max(rans,dp[j]);
			}
		}
		sort(c+1,c+n+1,cmp);
		ll mm=m;
		ll fans=0;
		for(int i=1;i<=n;i++){
			if(mm>=b[c[i].id]){
				mm-=b[c[i].id];
				fans+=c[i].y;
			}
		}
//		cout<<fans<<" "<<rans<<"\n";
		if(fans==rans){
			ans++;
		}
	}
	ans%=mod;
	cout<<ans<<"\n";
	return 0;
} 
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ll c,t;
	cin>>c>>t;
	while(t--){
		mian();
	}
	return 0;
}

