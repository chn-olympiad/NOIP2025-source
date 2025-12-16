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
const int N=5e3+5;
int n,a[N],ans,m;
//long long memory freopen
struct qwe{
	int x,y,id;
}c[N];
bool operator <(const qwe &x,const qwe &y){
	return x.x*y.y==y.x*x.y?x.x==y.x?x.id<y.id:x.x>y.x:x.x*y.y>y.x*x.y;
}
void check(){
	sort(c+1,c+n+1);
	F(i,1,n){
//		if(c[x])
	}
}
void dfs1(int x){
	if(x==n+1)
		check();
	c[x].id=x;
	c[x].x=a[x];
	c[x].y=1;
	dfs1(x+1);
	c[x].y=2;
	dfs1(x+1);
	return;
}
void solve1(){
	dfs1(1);
}
void solve(){
	n=read(),m=read();
	F(i,1,n){
		a[i]=read();
	}
	solve1();
		
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c=read(),t=read();
	F(i,1,t){
		solve();
	}
	return 0;
}
//ffffffffffffffffffff
