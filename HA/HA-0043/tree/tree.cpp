#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
struct node{
	int to;
	int nxt;
}e[20010];
int head[20010],cnt=0;
int t,n,m;
int p[20010];
int a[20010];
int siz[20010];
ll ans[20010];
void adde(int u,int v){
	++cnt;
	e[cnt].to=v;
	e[cnt].nxt=head[u];
	head[u]=cnt;
	return;
}

void dfs1(int u){
	siz[u]=1;
	for(int i=head[u];i;i=e[i].nxt){
		dfs1(e[i].to);
		siz[u]+=siz[e[i].to];
	}
	return;
}
struct node1{
	int u;
	int siz;
}son[4010][4010];
int son_[4010];

bool cmp(node1 a,node1 b){
	return a.siz>b.siz;
}

void dfs2(int u){
	son_[u]=0;
	for(int i=head[u];i;i=e[i].nxt){
		son[u][++son_[u]].u=e[i].to;
		son[u][son_[u]].siz=siz[e[i].to];
	}
	sort(son[u]+1,son[u]+son_[u]+1,cmp);
	if(siz[son[u][1].u]==1){
		for(int i=1;i<=son_[u];++i){
			a[son[u][i].u]=i-1;
			if(i==1){
				ans[son[u][i].u]=1;
			}
		}
		ans[u]=son_[u];
		return;
	}
	dfs2(son[u][1].u);
	a[son[u][1].u]=ans[son[u][1].u];
	++ans[son[u][1].u];
	ans[u]=ans[son[u][1].u];
	for(int i=2;i<=son_[u];++i){
		if(son[u][i].siz>1){
			dfs2(son[u][i].u);
		} 
		a[son[u][i].u]=ans[u]++;
	}
	return;
}

int aa[15];
int tmp1=0,myans=0;
int avi[15][15];
void dfs22(int u){
	avi[u][a[u]]=1;
	for(int i=head[u];i;i=e[i].nxt){
		dfs22(e[i].to);
		for(int j=0;j<=n;++j){
			if(avi[e[i].to][j]){
				avi[u][j]=1;
			}
		}
	}
	int ansu=0;
	for(int i=0;i<=n;++i){
		if(avi[u][i]){
			++ansu;
		}else{
			break;
		}
	}
	tmp1+=ansu;
	return;
}

void check(){
	tmp1=0;
	for(int i=0;i<=9;++i){
		for(int j=0;j<=9;++j){
			avi[i][j]=0;
		}
	}
	dfs22(1);
	myans=max(myans,tmp1);
	return;
}

void dfs11(int dep){
	if(dep==n+1){
		check();
		return;
	}
	for(int i=0;i<=n;++i){
		a[dep]=i;
		dfs11(dep+1);
	}
	return;
}

void sol1(){
	myans=0;
	dfs11(1);
	printf("%d\n",myans);
}

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&t);
	while(t-->0){
		scanf("%d %d",&n,&m);
		
		for(int i=1;i<=n;++i){
//			ye[i]=1;
			siz[i]=0;
			ans[i]=0;
			head[i]=0;
		}
		cnt=0;
		for(int i=2;i<=n;++i){
			scanf("%d",&p[i]);
			adde(p[i],i);
//			ye[p[i]]=0;
		}
		if(n<=13){
			sol1();
			continue;
		}
		dfs1(1);
		dfs2(1);
		a[1]=++ans[1];
		ll ans1=0;
		for(int i=1;i<=n;++i){
			ans1+=ans[i];
		}
		printf("%lld\n",ans1);
	}
	return 0;
}

