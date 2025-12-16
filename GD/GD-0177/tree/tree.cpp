#include<bits/stdc++.h>
using namespace std;
#define N 20
#define pb push_back
int n,m,i,j,ans,t,x,sum,p[N],vis[N],cnt[N];
std::vector<int>G[N];
void wwork(int x){
	cnt[vis[x]]=1;
	for(int y:G[x]) wwork(y);
}
void work(int x){
	for(int i=0;i<=n;i++) cnt[i]=0;
	wwork(x);
	for(int i=0;i<=n;i++){
		if(!cnt[i]){
			sum+=i;
			break;
		} 
	} 
	for(int y:G[x]) work(y);
}
int check(){
	sum=0;
	work(1);
	return sum;
}
void dfs(int k){
	if(k>n){
		ans=max(ans,check());
		return;
	}
	for(int i=0;i<n;i++) vis[k]=i,dfs(k+1);
} 
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&t);
	while(t--){
		scanf("%d%d",&n,&m);
		for(i=1;i<=n;i++) G[i].clear();
		for(i=2;i<=n;i++){
			scanf("%d",&x);
			G[x].pb(i);
		}//Ȩֵ0~n-1 
		ans=0,dfs(1);
		printf("%d\n",ans);
	}
	return 0;
}

/*
5
7 2
1 1 2 2 2 3
7 2
1 1 2 2 2 3
7 2
1 1 2 2 2 3
7 2
1 1 2 2 2 3
7 2
1 1 2 2 2 3
*/
