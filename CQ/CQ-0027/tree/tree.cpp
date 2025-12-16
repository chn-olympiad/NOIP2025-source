#include <bits/stdc++.h>
using namespace std;

const int maxn=8e3+7,maxm=8e2+7;
int t,n,m,ans;
int p[maxn],a[maxn],f[maxn];
vector<int> e[maxn];

void init(){
	ans=0;
	for(int i=1;i<=n;i++) e[i].clear();
	return ;
}

void dfs(int k){
	if(k==0){
		for(int i=1;i<=n;i++) f[i]=0;
		for(int i=0;i<n;i++){
			for(int j=1;j<=n;j++){
				if(a[j]==i){
					int now=j;
					while(now){
						if(f[now]==i) f[now]++;
						now=p[now];
					}
				}
			}
		}
		int res=0;
		for(int i=1;i<=n;i++) res+=f[i];
		ans=max(ans,res);
		return ;
	}
	int up=0;
	for(int i:e[k]) up=max(up,a[i]+1);
	for(int i=up;i<n;i++){
		a[k]=i;
		dfs(k-1);
		a[k]=0;
	}
	return ;
}

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	a[0]=-1;
	scanf("%d",&t);
	while(t--){
		scanf("%d%d",&n,&m),init();
		for(int i=2;i<=n;i++){
			scanf("%d",&p[i]);
			e[p[i]].push_back(i);
		}
		dfs(n);
		printf("%d\n",ans);
	}
	return 0;
}
