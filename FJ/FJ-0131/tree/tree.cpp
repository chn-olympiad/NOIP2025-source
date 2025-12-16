#include<bits/stdc++.h>
using namespace std;

long long read(){
	long long res=0;char c=getchar();bool flag=0;
	while(c<'0'||c>'9'){
		flag|=(c=='-');
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		res=(res<<1)+(res<<3)+(c^48);
		c=getchar();
	}
	return res * ( flag ? -1 : 1 );
}

struct node{
	int to,nxt;
} e[4010];
int head[4010],eg=1;
void add(int x,int y){
	e[++eg]=(node){y,head[x]};
	head[x]=eg;
}

int n,m;
bool vis[110],exist[110];
long long res,ans;
int dfn[110],rnk[110],tim;
int a[110];
int siz[4010];
int leaf[110],cnt;

void check(int u){
	dfn[u]=++tim;
	rnk[tim]=u;
	for(int i=head[u];i;i=e[i].nxt){
		check(e[i].to);
	}
	for(int i=0;i<n;i++)
		exist[i]=0;
	for(int i=dfn[u];i<=tim;i++)
		exist[a[rnk[i]]]=1;
	for(int i=0;i<n;i++){
		if(exist[i]) res++;
		else break;
	}
}

void dfs(int p){
	if(p==0){
		tim=0;res=0;
		check(1);
		ans=max(ans,res);
		return;
	}
	for(int i=0;i<n;i++){
		a[p]=i;
		dfs(p-1);
	}
}

void dfs2(int u){
	siz[u]=1;
	for(int i=head[u];i;i=e[i].nxt){
		int v=e[i].to;
		dfs2(v);
		siz[u]+=siz[v];
	}
}

void spA(){
	eg=1;
	for(int i=1;i<=n;i++){
		head[i]=0;
	}
	for(int i=2;i<=n;i++){
		int x=read();
		add(x,i);
	}
	dfs2(1);
	ans=0;
	int hson=0;
	for(int i=head[1];i;i=e[i].nxt){
		int v=e[i].to;
		hson=max(hson,siz[v]);
		if(siz[v]==1) ans=ans+1;
		else ans=ans+siz[v]+1;
	}
	hson--;
	if(hson>0){
		ans=ans-hson-2;
		ans=ans+1+hson+1+hson+2;
		printf("%lld\n",ans);
	}
	else printf("%lld\n",ans);
}

void checkB(int u){
	dfn[u]=++tim;
	rnk[tim]=u;
	if(head[u]==0){
		res+=(a[u]==0);
		return;
	}
	for(int i=head[u];i;i=e[i].nxt){
		checkB(e[i].to);
	}
	for(int i=0;i<n;i++)
		exist[i]=0;
	for(int i=dfn[u];i<=tim;i++)
		exist[a[rnk[i]]]=1;
	for(int i=0;i<n;i++){
		if(exist[i]) res++;
		else{
			a[u]=i;
			res++;
			break;
		}
	}
}

void dfs3(int p){
	if(p==0){
		tim=0;res=0;
		checkB(1);
		ans=max(ans,res);
		return;
	}
	for(int i=0;i<n;i++){
		a[leaf[p]]=i;
		dfs3(p-1);
	}
}

void spB(){
	ans=0;
	for(int i=1;i<=n;i++) head[i]=0;
	eg=1;cnt=0;
	for(int i=2;i<=n;i++){
		int x=read();
		add(x,i);
	}
	for(int i=1;i<=n;i++){
		if(head[i]==0){
			leaf[++cnt]=i;
		}
	}
	dfs3(cnt);
	printf("%d\n",ans);
}


void Cecilia(){
	n=read();m=read();
	if(m==2){
		spA();
		return;
	}
	ans=0;
	for(int i=1;i<=n;i++) head[i]=0;
	eg=1;
	for(int i=2;i<=n;i++){
		int x=read();
		add(x,i);
	}
	dfs(n);
	printf("%d\n",ans);
}

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int loli=read();
	while(loli--) Cecilia();
	return 0;
}

