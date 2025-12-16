#include <bits/stdc++.h>
const int N=1005,mod=998244353;
using namespace std;
int n,m;
int a[N],b[N];
double c[N];
array<int,3> tmp[N]; 
int ans;
int dp[2*N+5];
void dfs(int k){
	if(k>n){
		
//		for(int i=1;i<=n;i++) cout<<a[i]<<' ';
//		cout<<'\n';
//		for(int i=1;i<=n;i++) cout<<b[i]<<' ';
//		cout<<'\n';
//		for(int i=1;i<=n;i++) cout<<c[i]<<' ';
//		cout<<'\n';
		
		memset(dp,0,sizeof(dp));
		for(int i=1;i<=n;i++){
			for(int j=m;j>=0;j--){
				if(j>=b[i]) dp[j]=max(dp[j],dp[j-b[i]]+a[i]); 
			}
		}
		int mx=dp[m];
		for(int i=1;i<=n;i++) tmp[i][0]=c[i],tmp[i][1]=b[i],tmp[i][2]=a[i];
		sort(tmp+1,tmp+n+1);
		int t=m,sum=0;
		for(int i=n;i>=1;i--){
			if(tmp[i][1]<=t) t-=tmp[i][1],sum+=tmp[i][2];
		} 
		if(sum==mx) ans=(ans+1)%mod;  
		return;
	}
	b[k]=1,c[k]=a[k];
	dfs(k+1);
	b[k]=2,c[k]=1.0*a[k]/2;
	dfs(k+1);
}

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		ans=0;
		dfs(1);
		cout<<ans<<endl;
	} 
	return 0;
}
/*
0 5
3 2
1 3 5
3 2
1 3 5
3 2
1 3 5
3 2
1 3 5
3 2
1 3 5

*/
