#include<bits/stdc++.h>
using namespace std;
#define int long long
const int maxn=8e3+10;
const int inf=4e18;
const int mod=998244353;
int t;
int n,m;
int ans,ans1;
int a[maxn];
int val[maxn];
int siz[maxn];
int id[maxn];
int vis[365][365];
struct node{
	int to,nxt;
}e[maxn<<2];
int head[maxn],tot;
void dfs(int u,int dep){
	if(head[u]==0){
		siz[u]=1;
		id[u]=1;
		val[u]=1;
		return ;
	}
	siz[u]=1;
//	int maxx=0,maxid;
	for(int i=head[u];i;i=e[i].nxt){
		int v=e[i].to;
		dfs(v,dep+1);
		siz[u]+=siz[v];
//		if(maxx<id[v]){
//			maxx=id[v];
//			maxid=v;
//		}
	}
for(int i=head[u];i;i=e[i].nxt){
	int V=e[i].to,ooo=0;//id[u]
	int sum=id[V]+1+val[V];
	ooo=id[V]+1;
//	if(u==1){
//		cout<<sum<<endl;
//	}
	for(int j=head[u];j;j=e[j].nxt){
		if(e[j].to==V){
			continue;
		}
		int vv=e[j].to;
//		if(u==1){
//			cout<<vv<<endl;
//		}
		if(siz[vv]*(dep+1)>=val[vv]){
			sum+=siz[vv];
			ooo+=siz[vv];
		}
		else{
			sum+=val[vv];
		}
	}
	if(val[u]<sum){
		val[u]=sum;
		id[u]=ooo;
	}
	else if(val[u]==sum&&id[u]<ooo){
		id[u]=ooo;
	}
}
	return ;
}
void solve(){
	ans=0;
	tot=0;
	for(int i=1;i<=n;i++){
		head[i]=0;
		val[i]=0;
		id[i]=0;
		siz[i]=0;
	}
	for(int i=2;i<=n;i++){
		scanf("%lld",&a[i]);
		e[++tot]={i,head[a[i]]};
		head[a[i]]=tot;
	}
	dfs(1,0);
//	for(int i=1;i<=n;i++){
//		cout<<val[i]<<" "<<siz[i]<<" "<<id[i]<<endl;
//	}
//	cout<<endl;
	printf("%lld\n",val[1]);
	return ;
}
void DFS1(int u){
//	cout<<u<<endl;
	vis[u][val[u]]=1;
	for(int i=head[u];i;i=e[i].nxt){
		int v=e[i].to;
		DFS1(v);
		for(int i=0;i<n;i++){
			vis[u][i]=max(vis[u][i],vis[v][i]);
		}
	}
	int flag=0;
	for(int i=0;i<n;i++){
		flag=i;
		if(vis[u][i]==0){
			break;
		}
	}
	ans1+=flag;
	return ;
}
void dfs1(int u){
	if(u==n+1){
		ans1=0;
		for(int i=1;i<=n;i++){
			for(int j=0;j<n;j++){
				vis[i][j]=0;
			}
		}
//		for(int i=1;i<=n;i++){
//			cout<<val[i]<<" ";
//		}
//		cout<<endl;
		DFS1(1);
		ans=max(ans,ans1);
		return ;
	}
	for(int i=0;i<n;i++){
		val[u]=i;
		dfs1(u+1);
	}
	return ;
}
void solve1(){
	ans=0;
	tot=0;
	for(int i=1;i<=n;i++){
		head[i]=0;
	}
	for(int i=2;i<=n;i++){
		scanf("%lld",&a[i]);
		e[++tot]={i,head[a[i]]};
		head[a[i]]=tot;
	}
	dfs1(1);
	printf("%lld\n",ans);
	return ;
}
void Solve(){
	scanf("%lld%lld",&n,&m);
	if(n<=7){
//		cout<<"&&&&&"<<endl;
		solve1();
	}
	else{
		solve();
	}
	return ;
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%lld",&t);
	while(t--){
		Solve();
	}
	return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/
