#include<bits/stdc++.h>
using namespace std;
#define F(i,a,b) for(int i=(a);i<=(b);i++)
#define _F(i,a,b) for(int i=(a);i>=(b);i--)
int read(){
	int p=0,f=1;char ch=getchar();
	while(!isdigit(ch))
		f=ch=='-'?-1:1,ch=getchar();
	while(isdigit(ch))
		p=p*10+ch-'0',ch=getchar();
	return p*f;
}
const int N=8005;
int n,m;
int f[8005][805];
//long long memory freopen
int head[N],ent,sz[N];
struct edge{
	int to,nxt;
}e[N];
void add(int x,int y){
	e[++ent]={y,head[x]};
	head[x]=ent;
}
int dfs(int x){
	sz[x]=1;
//	f[x][1]=1;
	for(int i=head[x];i;i=e[i].nxt){
		int y=e[i].to;
		dfs(y);
		
	}
	return 1;
}
void solve(){
	n=read(),m=read();
	F(i,2,n){
		int x=read();
		add(x,i);
	}
	dfs(1);
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t=read();
	F(i,1,t){
		solve();
	}
	
	
	
	
	return 0;
}
