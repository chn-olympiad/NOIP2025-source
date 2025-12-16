#include<bits/stdc++.h>
using namespace std;
typedef long long int ll;
const ll N=8005;
const ll M=805;
const ll inf=1e18;
struct edge{
	int next,to;
}e[N<<1];
struct rumia{
	ll depth,siz;
	ll val;
	int son;
	bool used;
}t[N];
struct karin{
	int fa;
	int id;
}tmp;
int n,m;
int cnt,head[N];
int p[N],ffa[N];
ll ans=0;
bool fa[N];
void init(){
	t[1].depth=0;
	cnt=0;
	ans=0;
	for(int i=1;i<=n;i++)head[i]=0;
	for(int i=1;i<=n;i++)fa[i]=false;
	return;
}
void add(int u,int v){
	e[++cnt].to=v;
	e[cnt].next=head[u];
	head[u]=cnt;
	return;
}
void dfs(int x,int fa){
	if(x!=1)t[x].depth=t[fa].depth+1;
	m=max(m,(int)t[x].depth);
	t[x].siz=1;
	bool son=true;
	for(int i=head[x];i;i=e[i].next){
		int v=e[i].to;
		if(v==fa)continue;
		dfs(v,x);
		if(t[v].siz>1)son=false;
		t[x].son++;
		t[x].siz+=t[v].siz;
	}
	if(son&&t[x].son>=1)ans++;
	return;
}
void fdfs(int x){
	while(x){
		if(t[x].used)x=p[x];
		t[x].used=true;
		if(t[x].son>=1)ans+=m-t[x].depth;
	}
	return;
}
bool cirno(karin x,karin y){
	return x.fa<y.fa;
}
void f(){
	scanf("%d%d",&n,&m);
	init();
	m=0;
	for(int i=2;i<=n;i++){
		scanf("%d",&p[i]);
		add(i,p[i]);
		add(p[i],i);
		fa[p[i]]=true;
	}
	dfs(1,0);
	if(m==1){
		ans=1+n;
	}
	if(m==2){
		ans+=n;
		vector<karin>cm[5];
		for(int i=2;i<=n;i++){
			tmp.id=i;tmp.fa=p[i];
			cm[t[i].depth].push_back(tmp);
		}
		sort(cm[2].begin(),cm[2].end(),cirno);
		for(int i=1;i<(int)cm[2].size();i++){
			if(cm[2][i].fa!=cm[2][i-1].fa)ans++;
		}
		for(int i=0;i<(int)cm[1].size();i++){
			if(t[cm[1][i].id].siz==1)continue;
			ans+=t[cm[1][i].id].siz;
		}
	}
	else if(m==n-1){
		ans=((n-1)*n)>>1;
	}
	else{
		for(int i=1;i<=n;i++)if(!fa[i])fdfs(i);
	}
	printf("%lld\n",ans);
	return;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	srand(time(0));
	scanf("%d",&T);
	while(T--)f();
	return 0;
}
