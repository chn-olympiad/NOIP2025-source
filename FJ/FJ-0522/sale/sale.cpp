#include<bits/stdc++.h>
using namespace std;
#define p 998244353ll
typedef long long ll;
int id,t,n,m;
ll a[5005],w[5005];
pair<ll,int>v[5005];
ll dp[10005];
ll ans;
//int find(ll);
//void slove1();
ll fastpow(ll,int);
void check();
void dfs(int);
int main(){
//	cerr<<fastpow(2,1000);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin>>id>>t;
	while(t--){
		cin>>n>>m;
		ans=0;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		
		if(id==18){
			cout<<fastpow(2,n)<<"\n";
			continue;
		}
		if(m==2*n-1){
			cout<<fastpow(2,n)<<"\n";
			continue;
		}
		if(m==2*n-2){
			ll x=1e9,y=1e9;
			for(int i=1;i<=n;i++){
				if(a[i]<y){
					x=y;
					y=a[i];
				}
				else if(a[i]<x)
					x=a[i];
			}
			cout<<(fastpow(2,n)-(x<2*y?x==y?0:1:0)+p)%p<<"\n";
			continue;
		}
	//	cerr<<t<<endl;
		//if(m==2) slove1();
		if(id<=5){
			dfs(1);
			cout<<ans<<"\n";
		}
	}
}
ll fastpow(ll x,int k){
	ll ret=1;
	while(k){
		if(k&1) ret=ret*x%p;
		x=x*x%p;
		k>>=1;
	}
	return ret;
}
void check(){
	//cerr<<ans<<endl;
	for(int i=1;i<=n;i++)
		v[i]={w[i]==1?a[i]*2:a[i],i};
	memset(dp,0,sizeof(dp));
	for(int i=1;i<=n;i++){
		for(int j=m;j>=w[i];j--){
			dp[j]=max(dp[j],dp[j-w[i]]+a[i]);
	//		cerr<<i<<" "<<j<<" "<<dp[j]<<" ;\n";
		}
//		cerr<<endl;
	}
//	cerr<<dp[m]<<endl;		
	sort(v+1,v+n+1,greater<pair<ll,int> >());
	long long res=0;
	int k=0;
	for(int i=1;i<=n;i++){
		if(m>=k+w[v[i].second]){
			k+=w[v[i].second];
			res+=a[v[i].second];
		}
	}
//	cerr<<dp[m]<<" "<<res<<endl;
	if(res==dp[m]) ans=(ans+1==p?0:ans+1);
}
void dfs(int sum){
//	cerr<<sum<<endl;
	if(sum>n){
		check();
		return;
	}
	w[sum]=1;
	dfs(sum+1);
	w[sum]=2;
	dfs(sum+1);
}
//int find(ll x){
//	int l,r,mid;
//}
//void slove1(){
//	sort(a+1,a+n+1);
	
//}
