#include<bits/stdc++.h>
using namespace std;
#define ll long long
int n,m;
const int N=8005;
int fa[N],siz[N],dep[N],mex[N];
ll dp[N];
vector<int>g[N];
void dsm2(int u){
	siz[u]++;
	if(dep[u]==m)return;
	for(auto v:g[u]){
		dep[v]=dep[u]+1;
		dsm2(v);
		siz[u]+=siz[v];
		mex[u]=max(mex[u],siz[v]);
	}
	//printf("u:%lld siz[u]:%d   dep[u]:%d\n",u,siz[u],dep[u]);
	if(dep[u]==m-1){
		if(siz[u]>1)
	    dp[u]=siz[u]; 
	}else{
		dp[u]=mex[u]+1;
	}
}
void sm2(){
	for(int i=1;i<=n;i++){
		g[i].clear();
		fa[i]=0;
		siz[i]=0;dp[i]=0;mex[i]=0;
	}
	for(int i=2;i<=n;i++){
		scanf("%d",fa+i);
		g[fa[i]].push_back(i);
	}
	dsm2(1);
	ll ans=0;
	for(int i=1;i<=n;i++){
		//cout<<dp[i]<<endl;
		ans+=dp[i];
		if(dep[i]==m-1)ans++;
	}
	printf("%lld\n",ans);
}
//}
//int a[10],f[10][10];
//void panduan(int u){
//	for(auto v:g[u]){
//		panduan(v);
//	}
//	f[u][v]
//}
//void dfs(int now){
//	if(now>n){
//		memset(f,0,sizeof(f));
//		panduan(1);
//		return ;
//	}
//	for(int i=0;i<n;i++){
//		a[now]=i;
//		dfs(now+1);
//	}
//}
//void bfs(int u){
//	siz[u]++;
//	if(dep[u]==m)return;
//	for(auto v:g[u]){
//		dep[v]=dep[u]+1;
//		dsm2(v);
//		siz[u]+=siz[v];
//		mex[u]=max(mex[u],siz[v]);
//	}
//	return ;
//}
//void solu(){
//	for(int i=1;i<=n;i++){
//		g[i].clear();
//		fa[i]=0;
//		siz[i]=0;dp[i]=0;mex[i]=0;
//	}
//	for(int i=2;i<=n;i++){
//		scanf("%d",fa+i);
//		g[fa[i]].push_back(i);
//	}
//	bfs(1);
//	dfs(1);
//}
void solve(){
	scanf("%d%d",&n,&m);
	if(m==2){
		sm2();
} //else{
//		//solu();
//	}
	
	return ;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	scanf("%d",&t);
	while(t--){
		solve();
	}
	
	return 0;
}
