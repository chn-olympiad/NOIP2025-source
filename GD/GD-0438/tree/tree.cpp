#include <bits/stdc++.h>
#define int long long
#define ull unsigned long long
using namespace std;
const int N=10;

int _T,n,m,ans;

struct edge{
	int u,v,next;
}e[N<<1];
int head[N],tot;

void add(int u,int v){
	e[++tot]=edge{u,v,head[u]};
	head[u]=tot;
}

int fa[N];
int a[N];

int s[1<<N];
int res=0;

void dfs2(int u){
	for(int i=head[u];i;i=e[i].next){
		int v=e[i].v;
		if(v!=fa[u]){
			dfs2(v);
			s[u]|=s[v];
		}
	}
	s[u]|=(1<<a[u]-1);
	int cur=0;
	int tmp=s[u];
	while(tmp&1)tmp>>=1,cur++;
	res+=cur;
}

void dfs1(int cur){
	if(cur>n){
		res=0;
		for(int i=1;i<=n;i++)s[i]=0;
		dfs2(1);
		ans=max(ans,res);
		return;
	}
	for(int i=0;i<=n;i++){
		a[cur]=i;
		dfs1(cur+1); 
	}
} 

void solve(){
	scanf("%lld%lld",&n,&m);
	for(int i=2;i<=n;i++){
		scanf("%lld",&fa[i]);
		add(i,fa[i]);
		add(fa[i],i);
	}
	dfs1(1);
	printf("%lld\n",ans);
	
	for(int i=1;i<=tot;i++){
		e[i]={0,0,0};
	}
	tot=0;
	for(int i=1;i<=n;i++){
		head[i]=fa[i]=a[i]=0;
	}
	n=m=ans=0;
}

signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	
	scanf("%lld",&_T);
	while(_T--)solve();
	
	return 0; 
}
