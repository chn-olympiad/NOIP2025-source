#include<bits/stdc++.h>
using namespace std;
const int MAXN = 8005;
int t,n,m;
int p[MAXN];
int fa[MAXN];
long long ans=0;
int cnt_son[MAXN];
int c[MAXN];
int mx[MAXN];

struct node {
	int cntt=0;
	int son[MAXN];
}a[MAXN];

void init(){
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++){
		a[i].cntt=0;
		mx[i]=0;
	}
	for(int i=2;i<=n;i++){
		scanf("%d",&p[i]);
		fa[i] = p[i];
		a[p[i]].son[++a[p[i]].cntt]=i;
		c[p[i]]++;
	}
	for(int i=1;i<=n;i++){
		cnt_son[i] = 1;
	}
}

void dfs(int u){
	if(c[u]==0){
		if(mx[fa[u]]==0){
			ans+=1;
		}else{
			ans+=0;
		}
		mx[fa[u]]++;
		return;
	}
	for(int i=1;i<=a[u].cntt;i++){
		int sonn = a[u].son[i];
		dfs(sonn);
		cnt_son[u]+=cnt_son[sonn];
	}
	ans+=mx[u]+1;
	mx[fa[u]]=max(mx[fa[u]],mx[u]+1);
}

void solve(){
	ans=0;
	dfs(1);
	printf("%lld\n",ans);
}

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&t);
	while(t--){
		init();
		solve();
	}
	return 0;
}
