#include<bits/stdc++.h>
#define N 8005
#define M 805
#define int long long
using namespace std;
int n,m,fa[N],ans,v[N],num;
int cnt,fir[N],nxt[N],to[N],dp[N][M];
void ini();
void edge(int,int);
int sz[N],son[N],dfn[N];
void dfs1(int no){
	++sz[no];
	for(int i=fir[no];i;i=nxt[i]){
		int t=to[i];
		if(t==fa[no]) continue;
		dfs1(t);
		sz[no]+=sz[t];
		if(sz[t]>sz[son[no]]) son[no]=t;
	}
}
void dfs2(int no,bool flg,int& dep){
	if(!son[no]){
		dep=1;
		dp[no][0]=0;
		dp[no][1]=1;
		return ;
	}
	int sum=0,summ=0;
	dfs2(son[no],1,dep);
	for(int i=fir[no];i;i=nxt[i]){
		int t=to[i];
		if(t!=son[no]){
			dfs2(t,0,dep);
			sum+=dp[t][1];
			summ+=dp[t][0];
		}
	}
	++dep;
	for(int j=0;j<=sz[no];++j){
		dp[no][j]=dp[son[no]][j-1]+sum+j;
	}
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int t; cin>>t;
	while(t--){
		ini();
		cin>>n>>m;
		for(int i=2;i<=n;++i){
			cin>>fa[i];
			edge(fa[i],i);
		}
		dfs1(1);
//		int k=0;
//		dfs2(1,1,k);
		int ans=0;
		for(int i=1;i<=n;++i)
			ans+=sz[i]-1;
		cout<<ans<<"\n";
	}
	return 0;
}
void ini(){
	cnt=ans=num=0;
	for(int i=1;i<=n;++i)
		fir[i]=dp[i][1]=dp[i][2]=0;
}
void edge(int a,int b){
	nxt[++cnt]=fir[a],fir[a]=cnt,to[cnt]=b;
}
//	for(int i=fir[no];i;i=nxt[i]){
//		int t=to[i];
//		
////		if(t==son[no])
////			dp[no][1]+=dp[t][1]+1;
////		else
////			dp[no][1]+=dp[t][0];
////		if(flg){
////			dp[no][1]=
////		}
////		else
////			dp[no][0]+=dp[t][0];
//	}
