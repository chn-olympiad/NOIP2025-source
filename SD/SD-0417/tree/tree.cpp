#include<iostream>
#include<cstdio>
#include<vector>
#include<algorithm>
#define int long long
using namespace std;
int t;
int n,m;
int fa[10000];
int chn[10000];
int num[10000];
vector<int>ch[10000];
int dis[10000];
int dep[10000];
bool cmp(int x,int y){
	return num[x]>num[y];
}
int dfs(int u){
	dep[u]=dep[fa[u]]+1;
	num[u]=1;
	for(auto v:ch[u]){
		num[u]+=dfs(v);
	}
	return num[u];
}
int find(int u,int fr){
	dis[u]=0;
	int cnt=0,sum=0;
	for(auto v:ch[u]){
		if(dis[u]==0){
			sum+=find(v,fr);
			dis[u]+=num[v];
		}else{
			cnt=find(v,u);
			if((dep[u]-dep[fr])*num[v]>=cnt){
				dis[u]+=num[v];
			}else{
				sum+=cnt;
			}
		}
	}
	sum+=dis[u]+1;
	return sum;
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%lld",&t);
	while(t--){
		scanf("%lld%lld",&n,&m);
		for(int i=1;i<=n;i++){
			ch[i].clear();
			chn[i]=0;
			num[i]=0;
			dis[i]=0;
		}
		for(int i=2;i<=n;i++){
			scanf("%lld",&fa[i]);
			ch[fa[i]].push_back(i);
			chn[fa[i]]++;
		}
		dep[0]=-1;
		dfs(1);
		for(int i=1;i<=n;i++){
			sort(ch[i].begin(),ch[i].end(),cmp);
		}
		printf("%lld\n",find(1,0));
	}
	return 0;
}
