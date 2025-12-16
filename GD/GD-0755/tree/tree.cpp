#include <cstdio>
#include <algorithm>

const int N=8e3+10;

int h[N],ver[N<<1],nxt[N<<1],idx;

void add(int u,int v) {
	ver[++idx]=v;nxt[idx]=h[u];h[u]=idx;
}

int n,m,ans;
int dep[N],mex[N],siz[N],val[N];
bool leaf[N];

void dfs(int u,int fa) {
	dep[u]=dep[fa]+1;siz[u]=1;
	for(int i=h[u];i;i=nxt[i]) {
		int v=ver[i];
		dfs(v,u);
		if(leaf[u]) val[u]=std::max(val[u],val[v]+1);
	}
	if(leaf[u]) mex[u]=val[u]+1;
	if(!leaf[u] && val[u]==0) mex[u]=1;
	ans+=mex[u];
}

void sol() {
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++) h[i]=dep[i]=mex[i]=val[i]=0,leaf[i]=false;
	idx=0;ans=0;
	for(int i=2;i<=n;i++) {
		int p=0;scanf("%d",&p);
		leaf[p]=true;
		add(p,i);
	}
	for(int u=1;u<=n;u++) {
		int cnt=0;
		for(int i=h[u];i;i=nxt[i]) {
			int v=ver[i];
			if(leaf[v]) continue;
			val[v]=cnt;++cnt;
		}
	}
	dep[0]=-1;
	dfs(1,0);
//	puts("");
//	for(int i=1;i<=n;i++) printf("%d %d %d\n",dep[i],val[i],mex[i]);
//	puts("");
	printf("%d\n",ans);
}

int main() {
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t=0;scanf("%d",&t);
	while(t--) sol();
	return 0;
}
