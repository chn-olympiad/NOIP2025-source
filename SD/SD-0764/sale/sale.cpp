#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod=998244353,N=5005;
int c,t;
int n,m,a[N];
int w[N];
int ans=0;
int f[1005][2005];
int tt[N];
bool checkA(){
	for(int i=2;i<=n;i++){
		if(a[i]!=a[i-1]) return 0;
	}
	return 1;
}
int ksm(int x,int y){
	if(y==0){
		return 1;
	}
	int ans=1;
	while(y){
		if(y&1){
			ans=ans*x%mod;
		}
		x=x*x%mod;
		y>>=1;
	}
	return ans;
}
bool cmp2(int x,int y){
	if(1.0*a[x]/w[x]==1.0*a[y]/w[y]){
		if(a[x]==a[y]){
			return x<y;
		}
		return a[x]>a[y];
	}
	return 1.0*a[x]/w[x]>1.0*a[y]/w[y];
}
void dfs(int k){
	if(k>n){
		for(int i=1;i<=n;i++){
			tt[i]=i;
		}
		sort(tt+1,tt+1+n,cmp2);
		int sum=0,cost=0;
		for(int i=1;i<=n;i++){
			if(cost+w[tt[i]]<=m){
				sum+=a[tt[i]];
				cost+=w[tt[i]];
			}
		}
		for(int i=1;i<=n;i++){
			for(int j=1;j<=m;j++){
				if(j>=w[i]){
					f[i][j]=max(f[i-1][j],f[i-1][j-w[i]]+a[i]);
				}
				else{
					f[i][j]=f[i-1][j];
				}
			}
		}
		if(f[n][m]==sum){
			ans++;
		}
		return ;
	}
	w[k]=1;
	dfs(k+1); 
	w[k]=2;
	dfs(k+1);
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		if(checkA()){
			printf("%lld",ksm(2,n)%mod);
		}
		else if(m==2*n-1){
			printf("%lld",ksm(2,n)%mod);
		}
		else{
			ans=0;
			dfs(1);
			printf("%lld",ans);
		}
	}
	return 0;
} 
