/*
sale
*/
#include<bits/stdc++.h>
#define int long long
using namespace std;
const int MAXN = 5e3 + 10;
const int mod = 998244353ll;
double a[MAXN],color[MAXN];
int n,m;
int C,T,ans=0ll;
bool cmp(int x,int y){
	return x>y;
}
int qpow(int x,int y){
	if(y==0ll) return 1ll;
	if(y==1ll) return x%mod;
	int z=qpow(x,y/2ll);
	z=z*z%mod;
	if(y%2) return z*x%mod;
	return z;
}
double dp[MAXN][MAXN];
bool cmp2(pair<double,int>  x,pair<double,int> y){
	if(x.first==y.first) return x.second<y.second;
	return x.first>y.first;
}
void check(){
	for(int i=1;i<=m;i++){
		for(int j=1;j<=n;j++){
			dp[i][j]=max(dp[i][j-1],dp[i-1][j]);
			if(i<(int)color[j]) continue;
			
			dp[i][j]=max(dp[i][j-1],dp[i-(int)color[j]][j-1]+a[j]);
		
		}
	}
	pair<double,int>a78[MAXN];
	for(int i=1;i<=n;i++){
		a78[i]={a[i]/color[i],i};
	}
	sort(a78+1,a78+1+n,cmp2);
	double l=m,sum=0;
	for(int i=1;i<=n;i++){
		if(l>=color[a78[i].second]){
			l-=color[a78[i].second];
			sum+=a[a78[i].second];
		}
	}
	if(sum==dp[m][n]) ans++;
	return;
}
void dfs(int x){
	if(x>n){
		check();
		return;
	}
	color[x]=1.0;
	dfs(x+1);
	color[x]=2.0;
	dfs(x+1);
}
void solve(){
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	if(C==18) {
		cout<<qpow(2,n)<<"\n";
		return;
	}
	if(C==7 or C==8 or C==9 ){
		// low than or equal 2 candies.
		// if only 1 candy.
		int maxn=0ll,maxn2,ans2=0;
		for(int i=1;i<=n;i++){
			if(a[i]>maxn){
				maxn=a[i];
				maxn2=i;
			}
		}
		double xjb=a[maxn2]*1.0/2.0;
		ans=1;
		for(int i=1;i<=n;i++){
			if(a[i]==maxn) ans2++;
			if(i==maxn2) continue;
			double lxjb=a[i]*1.0;
			if(lxjb<xjb or (lxjb==xjb and i>maxn2)){
				ans<<=1;
				ans%=mod;
			}
		}
		ans+=ans2;
		// if only 2 candies.
		for(int i=1;i<=n ;i++){
			for(int j=i+1;j<=n;j++){
				if(i==j) continue;
				int sum=1ll,el=0;
				double xjb1=a[i]*1.0,xjb2=a[j]*1.0;
				for(int k=1;k<=n;k++){
					if(i==k or j==k) continue;
					
					double lxjb = a[k]*1.0/2.0;
					if(lxjb>xjb1 or (lxjb==xjb1 and k<i)){
						if(lxjb>xjb2 or (lxjb==xjb2 and k<j) ){

								sum=0;
								break;
							
						}
					}
					
					
					lxjb*=2.0;
					
					
					if(lxjb<xjb1 or (lxjb==xjb1 and k>i)){
						if(lxjb<xjb2 or (lxjb==xjb2 and k>j)){
								
							sum<<=1;
							sum%=mod;
						}
					}
					
				}
				sum%=mod;
				ans+=sum;
				ans%=mod;
			}
		}
		cout<<ans<<"\n";
		return;
	}
	ans=0ll;
	dfs(1);
	cout<<ans<<"\n";
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	
	cin>>C>>T;
	while(T--){
		solve();
	}
	return 0;
}
/*
0 1
5 2
446887244 287006924 223443622 223443622 298075962
*/
