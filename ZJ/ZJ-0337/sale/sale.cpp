#include<bits/stdc++.h>
using namespace std;
const int mod=998244353;
const int N=5e3+10;
#define pii pair<double,int>
int a[N],w[N];
int dp[N][N];
//bool vis[N];
priority_queue<pii>data;
void solve(){
	int n,m;
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i];
	int cnt=0;
	for(int i=0;i<(1<<n);i++){
		while(!data.empty())data.pop();
		int ans=0;
		for(int j=1;j<=n;j++){
			if(i&(1<<(j-1))){
				w[j]=1;
			}else{
				w[j]=2;
			}
//			cout<<a[j]<<" "<<w[j]<<"\n";
			data.push({1.0*a[j]/w[j],j});
//			vis[j]=0;
		}
		int res=m;
		while(!data.empty()){
			pii u=data.top();data.pop();
//			cout<<u.first<<" "<<u.second<<"\n";
			if(w[u.second]>res){
				break;
			}
			res-=w[u.second];
			ans+=a[u.second];
//			vis[u.second]=1;
		}
//		cout<<ans<<"\n";
		for(int j=1;j<=n;j++){
			for(int k=0;k<=m;k++){
				dp[j][k]=0;
			}
		}
		for(int j=1;j<=n;j++){
			for(int k=0;k<=m;k++){
				if(k>=w[j])dp[j][k]=max(dp[j][k],dp[j-1][k-w[j]]+a[j]);
			}
		}
		int tmp=0;
		for(int j=0;j<=m;j++){
			tmp=max(tmp,dp[n][j]);
		}
		if(tmp==ans) cnt++;
	}
	cout<<cnt<<"\n";
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		solve();
	}
	return 0;
}
