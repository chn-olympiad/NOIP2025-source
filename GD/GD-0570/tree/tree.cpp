#include<iostream>
#include<cstdio>
#include<algorithm>
#include<vector>
#include<cstring>
#define LL long long
using namespace std;
const int N=8e3+5;
int t,n,m,v;
int ans,son[N];
int val[N];
int e[N][N];
void init(){
	ans=0;
	memset(e,0,sizeof(e));
	memset(val,0,sizeof(val));
	memset(son,0,sizeof(son));
}
void dfs(int x){
	int now=-1,ma=0;
	for(int i=1;i<=son[x];i++){
		int y=e[x][i];
		if(son[y]==0){
			if(now==-1) ans++;
			now++;
			ma=max(ma,now);
		}
		else{
			dfs(y);
			ma=max(ma,val[y]);
		}
	}
	val[x]=ma+1;
	ans+=(val[x]+1);
}
void solve(){
	init();
	scanf("%d%d",&n,&m);
	for(int i=2;i<=n;i++){
		scanf("%d",&v);
		son[v]++;
		e[v][son[v]]=i;
	}
	dfs(1);
	printf("%d\n",ans);
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&t);
	while(t--){
		solve();
	}
}
