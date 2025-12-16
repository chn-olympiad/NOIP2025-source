#include<bits/stdc++.h>
using namespace std;
#define int long long
int a[(int)1e5+10],f[(int)1e5+10],dp[(int)1e5+10]; 
pair<pair<double,int>,pair<int,int>>w[(int)1e5+10];
#define W first.first
#define ID first.second
#define M second.first
#define C second.second
int qpow(int b,int i,int p=998244353){
	int ans=1;
	while(i){
		if(i&1)ans=ans*b%p;
		b=b*b%p;
		i>>=1; 
	}
	return ans;
}
int dfs(int x,int n,int m){
	if(x>n){
		for(int i=1;i<=n;i++){
			w[i].W=-1.0*a[i]/f[i];
			w[i].ID=i;
			w[i].M=f[i];
			w[i].C=a[i];
		}
		int ans=0;
		int maxx=0;
		for(int i=0;i<=m;i++)dp[i]=0;
		for(int i=1;i<=n;i++){
			for(int j=m;j>=f[i];j--){
				dp[j]=max(dp[j],dp[j-f[i]]+a[i]);
				maxx=max(maxx,dp[j]);
			}
		}
		sort(w+1,w+1+n);
		for(int i=1;i<=n;i++){
			if(m>=w[i].M)m-=w[i].M,ans+=w[i].C;
		}
		return maxx==ans;
	}
	int ans=0;
	f[x]=1;
	ans=dfs(x+1,n,m);
	f[x]=2;
	ans+=dfs(x+1,n,m);
	return ans;
} 
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		int n,m;
		cin>>n>>m;
		int f=1;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			if(i-1){
				if(a[i]!=a[i-1])f=0;
			}
		}
		if(f){
			cout<<qpow(2,n)<<"\n";
		}
		else{
			if(m==n*2-1)cout<<0<<"\n";
			else{
				cout<<dfs(1,n,m)<<"\n";
			}
		}
	}
	return 0;
} 
