#include<bits/stdc++.h>
using namespace std;
int n,a[8005],p[8005],an,r[8005],m,dfn[8005],cnt,ed[8005],T,M,g[8005],Cn;
vector<int>v[8005];
void dfs(int x){
	dfn[x]=++cnt;
	g[cnt]=x;
	for(int i:v[x]){
		dfs(i);
	}
	ed[x]=cnt;
}
int calc(){
	int cn=0;
	for(int i=1;i<=n;i++){
		m=0;
		for(int j=dfn[i];j<=ed[i];j++){
			r[++m]=a[g[j]];
		}
		sort(r+1,r+m+1);
		Cn+=m;
		m=unique(r+1,r+m+1)-r-1;
		r[m+1]=0;
		for(int i=1;i<=m+1;i++){
			if(i-1!=r[i]){
				cn+=i-1;
				break;
			}
		}
	}
	an=max(an,cn);
}
void df2(int x){
	if(x==n+1){
		calc();
		return;
	}
	for(int i=0;i<n;i++){
		a[x]=i;
		df2(x+1);
		if(Cn==2000000){
			return;
		}
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&T);
	while(T--){
		Cn=0;
		scanf("%d%d",&n,&M);
		for(int i=1;i<=n;i++)v[i].clear();
		cnt=0;
		for(int i=2;i<=n;i++){
			scanf("%d",&p[i]);
			v[p[i]].emplace_back(i);
			a[i]=i;
		}
		an=0;
		dfs(1);
		df2(1);
		printf("%d\n",an);
	}
	return 0;
}
