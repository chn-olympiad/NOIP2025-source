#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e4+10;
int t,n,m,dp[N],vis[N],cor,ans;
int tg[N*2],nxt[N*2],hd[N*2],cnt;
void link(int x,int y){
	tg[++cnt]=y;
	nxt[cnt]=hd[x];
	hd[x]=cnt;
}
void dfs(int x){
	int j=0;
	for(int i=hd[x];i;i=nxt[i]){
		int y=tg[i];
		if(vis[y])	continue;
		vis[y]=1;
		//cout<<y<<"hd"<<hd[y]<<endl;
		if(!hd[y]){
			if(j==0){
				ans++;
			//	cout<<y<<"£¬£¬+"<<1<<endl;;
			}
			dp[y]=j;
			j++;
		}
		dfs(y);
		//cout<<x<<","<<dp[x]<<" "<<y<<","<<dp[y]+1<<endl;
		dp[x]=max(dp[x],dp[y]+1);
	}
	if(hd[x]){
	//	cout<<x<<",,+"<<dp[x]+1<<endl; 
		ans+=dp[x]+1;
	}
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			int x;
			cin>>x;
			link(x,i);
		}
		vis[1]=1;
		dfs(1);
		cout<<ans<<endl;
//		for(int i=1;i<=n;i++){
//		//	cout<<i<<" "<<dp[i]<<endl;
//		}
		
		for(int i=1;i<=n;i++){
			vis[i]=0;
			hd[i]=0;
			nxt[i]=0;
			tg[i]=0;
		}
		ans=0;
	}
	
/*

2
5 2
1 1 2 2
7 2
1 1 2 2 2 3

5
13 12
1 1 3 4 5 5 7 7 9 9 6 12
13 12
1 2 2 2 3 5 4 4 3 4 3 4
13 12
1 1 2 2 3 3 4 1 9 10 1 12
13 12
1 2 1 3 3 6 6 7 8 9 10 10
13 12
1 1 2 2 5 4 6 6 8 9 9 12

*/
	
	
	return 0;
}
