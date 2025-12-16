#include<bits/stdc++.h>
#define pc putchar
#define fo(i,x,y) for(register int i=(x);i<=(y);++i)
using namespace std;
const int N=20;
int b[N][2],q[N],c[N],n,maxn;
bitset<N>a[N];
template<typename lx>void input(lx &a){
	static char c=getchar();
	bool x=1;
	a=0;
	while(c<'0'||c>'9'){
		if(c=='-')
			x=0;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		a=(a<<3)+(a<<1)+(c^48);
		c=getchar();
	}
	a=x?a:-a;
}
template<typename lx>void print(lx a){
	if(a<0){
		pc('-');
		a=-a;
	}
	if(a>9)
		print(a/10);
	pc(a%10|48);
}
int dfs(const int x){
	int s=0,y=0;
	a[x][c[x]]=1;
	for(register int i=q[x];i;i=b[i][1]){
		s+=dfs(b[i][0]);
		a[x]|=a[b[i][0]];
	}
	while(a[x][y])
		++y;
	return s+y;
}
void dg(const int x){
	if(x>n){
		fo(i,1,n)
			a[i].reset();
		maxn=max(maxn,dfs(1));
		return;
	}
	fo(i,0,n-1){
		c[x]=i;
		dg(x+1);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int w,x,m;
	input(w);
	while(w--){
		input(n);
		input(m);
		maxn=0;
		fo(i,1,n)
			q[i]=0;
		fo(i,2,n){
			input(x);
			b[i-1][0]=i;
			b[i-1][1]=q[x];
			q[x]=i-1;
		}
		dg(1);
		print(maxn);
		pc('\n');
	}
	return 0;
}
