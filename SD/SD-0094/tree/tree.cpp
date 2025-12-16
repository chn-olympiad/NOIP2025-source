#include<iostream>
#include<cstdio>
using namespace std;
int n,m;
struct edge{
	int nxt,to;
};
int h[8005];
int p[8005];
edge e[16005];
int cnt;
void add(int x,int y){
	cnt++;
	e[cnt].to=y;
	e[cnt].nxt=h[x];
	h[x]=cnt;
	return;
}
int a[8005];
int ans;
int aans;
int dfs2(int x){
	int num=1<<a[x];
	for(int i=h[x];i;i=e[i].nxt)
		num|=dfs2(e[i].to);
	int tmp=num;
	while(num&1){
		aans++;
		num>>=1;
	}
	return tmp;
}
void dfs1(int x){
	if(x==n+1){
		aans=0;
		dfs2(1);
		ans=max(ans,aans);
		return;
	}
	for(int i=0;i<n;i++){
		a[x]=i;
		dfs1(x+1);
	}
	return;
}
void solve1(){
	dfs1(1);
	dfs2(1);
	printf("%d\n",ans);
	return;
}
void solve(){
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++){
		h[i]=0;
		p[i]=0;
	}
	cnt=0;
	for(int i=2;i<=n;i++){
		scanf("%d",&p[i]);
		add(p[i],i);
	}
	if(n<=7){
		solve1();
		return;
	}
	return;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	scanf("%d",&t);
	for(int i=1;i<=t;i++)
		solve();
	return 0;
}
