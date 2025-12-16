#include<bits/stdc++.h>
#define int long long
#define inf 0x3f3f3f3f
using namespace std;
int t,n,m,x,hd[8005],nxt[8005],to[8005],cnt,dp[4005][4005],maxn[4005],siz[4005],num[4005],lmt[4005];
void add_edge(int x,int y){
	to[++cnt]=y;
	nxt[cnt]=hd[x];
	hd[x]=cnt;
	return;
}
void dfs(int x){
	int sum=0,fg=0,max_num=0,need=0;
	siz[x]=1;
	for(int i=hd[x];i;i=nxt[i]){
		int u=to[i];
		dfs(u);
		siz[x]+=siz[u];
		lmt[x]=max(lmt[x],siz[u]+1);
	}
	for(int i=1;i<=lmt[x];i++){
		max_num=sum=0,need=1e18;
		for(int j=hd[x];j;j=nxt[j]){
			sum+=maxn[to[j]];
			max_num=max(max_num,num[to[j]]);
			need=min(need,(maxn[to[j]]-max(dp[to[j]][i-1],dp[to[j]][i])));
		}
		if(max_num<i-2) sum-=need;
		dp[x][i]=sum+i;
		if(maxn[x]<dp[x][i]){
			maxn[x]=dp[x][i];
			num[x]=i;
		}
	}
	return;
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cnt=0;
		memset(hd,0,sizeof(hd));
		memset(nxt,0,sizeof(nxt));
		memset(to,0,sizeof(to));
		memset(dp,0,sizeof(dp));
		memset(maxn,0,sizeof(maxn));
		memset(siz,0,sizeof(siz));
		memset(num,0,sizeof(num));
		cin>>n>>m;
		for(int i=1;i<=n;i++) lmt[i]=1;
		for(int i=2;i<=n;i++){
			cin>>x;
			add_edge(x,i);
		}
		dfs(1);
		cout<<maxn[1]<<endl;
	}
	return 0;
}
