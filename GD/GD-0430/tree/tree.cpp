#include<bits/stdc++.h>
using namespace std;
const int N = 8010; 
int T;
int n,m;
vector<int> to[N];
int p[N],ans,sz[N];
int sum[20][(1<<13)+5];
int cal(int s){
	int cnt = 0;
	while(s){
		if(s&1)++cnt;
		s>>=1;
	}
	return cnt;
} 
void dfs(int u){
	sz[u] = 1;
	for(int v:to[u]){
		dfs(v);
		sz[u]+=sz[v];
	}
}
int find(int s){
	int res = 0;
	while(s){
		if(s&1){
			++res;
		}else{
			return res;
		}
		s>>=1;
	}
	return res;
}
void work(int u,int x,int res,int s){
	if(x>to[u].size()-1){
		sum[u][s] = max(sum[u][s],res+find(s));
		return ;
	}
	int v = to[u][x];
	for(int s1 = 0;s1<(1<<n);++s1){
		if(cal(s1)>sz[v])continue;
		work(u,x+1,res+sum[v][s1],s|s1); 
	}
}
void dfs2(int u){
	for(int v:to[u]){
		dfs2(v);
	} 
	if(to[u].size()==0){
		sum[u][1] = 1;
		return ;
	}
	work(u,0,0,0);
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&T);
	while(T--){
		scanf("%d%d",&n,&m);
		for(int i = 1;i<=n;++i){
			to[i].clear(); 
		}
		for(int s = 0;s<(1<<n);++s){
			for(int i = 1;i<=n;++i){
				sum[i][s] = 0;
			}
		}
		for(int i = 2;i<=n;++i){
			scanf("%d",&p[i]);
			to[p[i]].push_back(i);
		}
		ans = 0;
		dfs(1);
	//	cout<<"B";
		dfs2(1);
		for(int s = 0;s<(1<<n);++s){
			ans = max(ans,sum[1][s]);
		}
		printf("%d\n",ans);
	}
	return 0;
}
