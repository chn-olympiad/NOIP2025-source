#include<bits/stdc++.h>
using namespace std;
mt19937_64 rnd(chrono::system_clock::now().time_since_epoch().count());
int rd(int l,int r){return rnd()%(r-l+1)+l;}
const int N=8005;
int T,n,m,fa,a[N],_____;
vector<int> tu[N],tmp[N];
void dfs(int u,int fa){
	tmp[u].push_back(a[u]);int siz=tu[u].size();
	for(int i=0;i<siz;++i){
		int v=tu[u][i];
		if(!(v^fa))
			continue;
		dfs(v,u);
		for(int j=0;j<tmp[v].size();++j)
			tmp[u].push_back(tmp[v][j]);
	}
}
void DFS(int t){
	if(t>n){
		for(int i=1;i<=n;++i)
			tmp[i].clear();
		dfs(1,0);
		int now=0;
		for(int i=1;i<=n;++i){
			sort(tmp[i].begin(),tmp[i].end());int siz=tmp[i].size();bool fl=0;
			if(tmp[i][0]>0)
				continue;
			for(int j=1;j<siz;++j){
				if(tmp[i][j-1]+1<tmp[i][j]){
					now+=(tmp[i][j-1]+1),fl=1;
					break;
				}
			}
			if(!fl)
				now+=tmp[i][siz-1]+1;
		}
		_____=max(_____,now);
		return;
	}
	for(int i=0;i<n;++i){
		a[t]=i;
		DFS(t+1);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&T);
	double eva=0.95/(double)(T);
	for(int _=1;_<=T;++_){
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;++i)
			tu[i].clear();
		for(int i=2;i<=n;++i){
			scanf("%d",&fa);
			tu[fa].push_back(i),tu[i].push_back(fa);
		}
		for(int i=1;i<=n;++i)
			a[i]=0;
		int ans=0;
		if(n<=7){
			_____=0;
			DFS(1);
			printf("%d\n",_____);
			continue;
		}
		for(;(double)clock()/CLOCKS_PER_SEC<=eva*_;){
			dfs(1,0);
			int now=0;
			for(int i=1;i<=n;++i){
				sort(tmp[i].begin(),tmp[i].end());int siz=tmp[i].size();bool fl=0;
				if(tmp[i][0]>0)
					continue;
				for(int j=1;j<siz;++j){
					if(tmp[i][j-1]+1<tmp[i][j]){
						now+=(tmp[i][j-1]+1),fl=1;
						break;
					}
				}
				if(!fl)
					now+=tmp[i][siz-1]+1;
			}
			ans=max(ans,now);
			for(int i=1;i<=n;++i)
				a[i]=rd(0,n-1),tmp[i].clear();
		}
		printf("%d\n",ans);
	}
	return 0;
}
/*
只在0~n-1取随机数即可
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
一定要把我全部的RP都用上啊
*/
