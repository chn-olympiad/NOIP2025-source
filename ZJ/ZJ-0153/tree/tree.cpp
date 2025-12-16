#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int,int> pii;
#define eb emplace_back
const int N=8e3+10,M=8e2+10;
int T,n,m;
int dp[N][N];//u dot j Mex
vector<int>ve[N];
int deep[N],Mx[N],size[N];
int dfn[N],fdfn[N],cnt;
void dfs(int u,int fa){
	dfn[u]=++cnt,fdfn[cnt]=u,deep[u]=deep[fa]+1,size[u]=1;
	for(auto v:ve[u]){
		dfs(v,u);
		Mx[u]=max(Mx[u],Mx[v]+1),size[u]+=size[v];
	}
}
int t[M];
void Dfs(int u){
	dp[u][0]=1;int res=0,son=0;
	for(auto v:ve[u]){
		Dfs(v);
		res+=dp[v][Mx[v]];
		if(size[v]>size[son]) son=v;
	}
	if(ve[u].empty()) return;
	int mx=size[son],ress=res;
	dp[u][Mx[u]]=res+Mx[u]+1;int now=Mx[u];
//	cout <<u<<' '<<Mx[u]<<' '<<dp[u][Mx[u]]<<"!!!\n";
	for(;now<=mx;now++){
		if(now==Mx[u]) continue;
		int mn=-1e9;
		for(auto v:ve[u]) mn=max(mn,dp[v][now-1]-dp[v][Mx[v]]);
		dp[u][now]=res+mn+now+1;
		ress=res-dp[son][Mx[son]]+dp[son][now-1];
//		cout <<u<<' '<<now<<' '<<dp[u][now]<<' '<<mn<<"!\n";
	}
	now--;res=ress;
//	cout <<"res:"<<res<<endl;
	for(int i=dfn[u]+1;i<dfn[u]+size[u];i++){
		int v=fdfn[i];//cout <<"ADD "<<v<<endl;
		t[deep[v]]++;
	}
	for(int i=dfn[son];i<dfn[son]+size[son];i++){
		int v=fdfn[i];//cout <<"DEL "<<v<<endl;
		t[deep[v]]--;
	}
	for(int i=deep[u]+1;i<=m+1;i++){
		while(t[i]){
			t[i]--,res-=i-deep[u],now++;
			dp[u][now]=res+now+1;
//			cout <<u<<' '<<now<<' '<<dp[u][now]<<"\n";
		}
	}
//	clog <<u<<' '<<now<<endl;
}
signed main(){
	freopen("tree.in","r",stdin);freopen("tree.out","w",stdout);
	cin>>T;
	while(T--){
		cin>>n>>m;cnt=0;
		for(int i=2,fa;i<=n;i++) cin>>fa,ve[fa].eb(i);
		dfs(1,0);Dfs(1);
		int ans=0;
		for(int i=1;i<=n;i++) ans=max(ans,dp[1][i]);
		for(int i=1;i<=n;i++){
			ve[i].clear();Mx[i]=0;
			for(int j=1;j<=size[i];j++) dp[i][j]=0;
		}
		cout <<ans<<"\n";
	}
	return 0;
}
/*
10:26 the thing before forgot,now finish coding,I think I will find a lot bug...
11:00 got no pts,I'm busy...
11:06 finish XO-X(
11:30 last 90 min in OI,Can I solve this?
If I could gain high pts on this,I can get 1=.
Because NOIP2025>NOIP2024
11:47 finally pass hte first swall sample,find something don't clear
11:50 ok,I didn't clear vector...
12:42 1 will AFO

1
13 12
1 2 2 2 3 5 4 4 3 4 3 4

ans:31
*/
