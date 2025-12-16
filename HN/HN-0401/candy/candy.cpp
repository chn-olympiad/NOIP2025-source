#include<bits/stdc++.h>
#define int long long
using namespace std;
int dp[10010];
int num[110][10010];
int a[100100];
int b[100100];
int vis[100100];
int n,m,cnt=0,minn=1e9+10,maxx=-1;
void dfs(int tmp,int step){
	int f=0;
	for(int i=1;i<=n;i++){
		if(vis[i]%2==0&&tmp>=a[i]){
			vis[i]++;
			dfs(tmp-a[i],step+1);
			vis[i]--;
			f=1;
		}
		if(vis[i]%2==1&&tmp>=b[i]){
			vis[i]++;
			dfs(tmp-b[i],step+1);
			vis[i]--;
			f=1;
		}
	}
	if(f==0){
		maxx=max(maxx,step);
		return;
	}
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
		if(a[i]==b[i])cnt++;
		minn=min(a[i],minn);
	}
	if(n<=10&&m<=20){
		dfs(m,0);
		cout<<maxx;
		return 0;
	}
	if(cnt==n){
		cout<<m/minn;
		return 0;
	}
	for(int i=1;i<=n;i++)
		for(int j=a[i];j<=m;j++){
			if(num[i][j-a[i]]%2==0){
				if(dp[j]<dp[j-a[i]]+1){
					dp[j]=dp[j-a[i]]+1;
					for(int k=1;k<=n;k++)
						num[k][j]=num[k][j-a[i]];
					num[i][j]++;
				}
			}
			if(num[i][j-b[i]]%2==1){
				if(dp[j]<dp[j-b[i]]+1){
					dp[j]=dp[j-b[i]]+1;
					for(int k=1;k<=n;k++)
						num[k][j]=num[k][j-b[i]];
					num[i][j]++;
				}
			}
		}
	//for(int i=1;i<=n;i++){
	//	for(int j=1;j<=m;j++){
	//		cout<<num[i][j]<<" ";
	//	}
	//	cout<<"\n";
	//}
	//for(int j=1;j<=m;j++){
	//		cout<<dp[j]<<" ";
	//}
	//cout<<"\n";
	for(int i=1;i<=m;i++)
		maxx=max(maxx,dp[i]);
	cout<<maxx;
	return 0;
}
