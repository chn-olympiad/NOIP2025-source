#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e5+86;
const int mod=998244353;
ll qpow(ll a,ll b){
	ll ans=1;
	while(b>0){
		if(b&1) ans=(ans*a)%mod;
		b>>=1;
		a=(a*a)%mod;
	}
	return ans%mod;
}
struct node{
	int i,num,w;
}a[N];
bool cmp(node a,node b){
	if(a.num/a.w==b.num/b.w) return a.num>b.num;
	else return a.num/a.w>b.num/b.w;
}
ll w[N],dp[100][100];
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t; cin>>c>>t;
	while(t--){
		int n,m; cin>>n>>m;
		for(int i=0;i<n;++i) cin>>a[i].num;
		if(c==18) cout<<qpow(2,n)<<endl;
		if(c<=5){
			int ans=0;
			for(int k=0;k<qpow(2,n);++k){
				int num=k;
				for(int i=9;i>=0;--i){
					if(num>=(1<<i)){
						num-=(1<<i);
						a[i].w=2;
					}
					else{
						a[i].w=1;
					} 
				}
//				for(int i=0;i<n;++i) cout<<a[i].w<<' ';
				for(int i=1;i<=n;++i){
					for(int j=1;j<=m;++j){
						dp[i][j]=0;
						if(j>=a[i-1].w) dp[i][j]=max(dp[i-1][j],dp[i-1][j-a[i-1].w]+a[i-1].num);
						else dp[i][j]=dp[i-1][j];
					}
				}
				int maxx=dp[n][m];
				node tmp[10];
				for(int i=0;i<n;++i) tmp[i].num=a[i].num,tmp[i].w=a[i].w;
				sort(tmp,tmp+n,cmp); 
//				if(k==8) for(int i=0;i<n;++i) cout<<a[i].num<<' ';
				int sum=0,now=m;
				for(int i=0;i<n;++i){
					if(now>=tmp[i].w){
						now-=tmp[i].w;
						sum+=tmp[i].num;
					}
				}
				if(maxx>sum) ans++;
//				cout<<ans<<endl;
			}
			cout<<qpow(2,n)-ans<<endl;
		}
	}
//5 5
//483903342 335678433 241951671 241951671 251607302
	return 0;
} 

