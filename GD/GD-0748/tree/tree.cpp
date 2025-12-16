#include<bits/stdc++.h>
using namespace std;
const int N=8e3+1e2;
int tt;
struct rec{
	int e,nex;
}z[2*N];
int en,fi[N];
void add(int s,int e){
	z[++en].e=e;
	z[en].nex=fi[s];
	fi[s]=en;
}
int n,m,deep[N],val[N],ans;
void init(){
	scanf("%d%d",&n,&m);
	for (int i=2;i<=n;++i){
		int p;
		scanf("%d",&p);
		add(p,i);
	}
	deep[0]=-1;
}
void dfs(int u){
	bool flag=false;
	int maxn=-1,cnt=0;
	for (int i=fi[u];i!=0;i=z[i].nex){
		deep[z[i].e]=deep[u]+1;
		dfs(z[i].e);
		if (val[z[i].e]==-1) ++cnt;
		else maxn=max(maxn,val[z[i].e]);
		flag=true;
	}
	if (flag==false){
		val[u]=-1;
		return ;
	}
	if (maxn==-1){
		ans+=cnt+2;
		val[u]=cnt;
//		printf("u=%d\n",u);
	}
	else{
		val[u]=maxn+cnt+1;
		ans+=val[u]+1;
	}
//	printf("u=%d val=%d\n",u,val[u]);
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);	
	scanf("%d",&tt);
	while (tt--){
		init();
		if (n==1){
			printf("1\n");
			continue;
		}
		dfs(1);
		printf("%d\n",ans);
		ans=0;
	}
	return 0;
}
