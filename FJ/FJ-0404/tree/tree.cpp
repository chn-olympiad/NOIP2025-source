#include<stdio.h>
#include<iostream>
#include<algorithm>
#include<vector>
#include<cstring>
using namespace std;
long long t,n,m,fa[8005],ans=0,num[8005]={0};
vector<long long>son[8005];
void dfs(long long x){
	if(son[x].size()==0){
		num[x]=0;
		ans++;
		return ;
	}
	long long maxn=0;
	for(int i=0;i<son[x].size();i++){
		dfs(son[x][i]);
		maxn=max(num[son[x][i]],maxn); 
	}
	if(maxn==0){
		ans+=2;
		num[x]=son[x].size();
	}else{
		num[x]=maxn+1;
		ans+=num[x]+1;
	}
	return ;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%lld",&t);
	while(t--){
		ans=0;
		scanf("%lld %lld",&n,&m);
		for(int i=2;i<=n;i++){
			scanf("%lld",&fa[i]);
			son[fa[i]].push_back(i);
		}
		dfs(1);
		printf("%lld\n",ans);
		for(int i=1;i<=n;i++){
			//printf("%d")
			son[i].clear();
		}
	}
	return 0;
}
