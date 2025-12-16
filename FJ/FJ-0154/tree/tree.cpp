#include<bits/stdc++.h>
using namespace std;
long long T,n,m,f[8005];
int dp[8005][805],Ma[8005][805],Maa[8005][805],ans;
vector<int> G[8005];
void work(int x){
	int op=0;
	dp[x][0+2]=0;
	Ma[x][0+2]=0;
	Maa[x][0+2]=0;
	for(int i=0;i<G[x].size();i++){
		work(G[x][i]);
		for(int j=m;j>=0;j--){
			op=dp[x][j+2];
			op=max(op,dp[x][j+2]+Ma[G[x][i]][j+2]);
			op=max(op,max(dp[x][j+2]+Maa[G[x][i]][j-1+2],dp[x][j+2]+dp[x][j-1+2]+dp[G[x][i]][j-1+2]+j+1));
			op=max(op,dp[x][j+1]+Maa[G[x][i]][j-1+2]);
			dp[x][j+2]=op;
		}
	//	Ma[x][0]=dp[x][0];
	//	Maa[x][0]=0;
		
	}
//	cout<<x<<": "<<endl;
//	for(int i=0;i<=m+1;i++){
//		cout<<i<<": "<<dp[x][i]<<" "<<Ma[x][i]<<" "<<Maa[x][i]<<endl;
//	}
	for(int j=0;j<=m;j++){
		Ma[x][j+2]=max(Ma[x][j-1+2],dp[x][j+2]+j+1);
		Maa[x][j+2]=max(dp[x][j+2],Maa[x][j-1+2]);
	}
	
	return ;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--){
		scanf("%lld%lld",&n,&m);
		for(int i=1;i<=n;i++){
			G[i].clear();
		}
		m++;
		for(int i=1;i<=n;i++){
			for(int j=0;j<=m;j++){
				Ma[i][j+2]=Maa[i][j+2]=dp[i][j+2]=-800*8000;
			}
		}
		for(int i=2;i<=n;i++){
			scanf("%lld",&f[i]);
			G[f[i]].push_back(i);
		}
		work(1);
		ans=0;
		for(int i=0;i<=m;i++){
			ans=max(ans,dp[1][i+2]+i+1);
		}
		printf("%d\n",ans);
	}
	return 0;
} 
