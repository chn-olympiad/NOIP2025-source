#include <bits/stdc++.h>
#define LL long long
#define FOR(i,l,r) for(int i=(l);i<=(r);++i)
#define ROF(i,r,l) for(int i=(r);i>=(l);--i)
#define mkp make_pair
#define fr first
#define se second
#define cmin(x,y) x=min(x,y)
#define cmax(x,y) x=max(x,y)
using namespace std;
void Document() {
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
}
int read() {
	int s=0,t=1;char ch=getchar();
	while(!isdigit(ch)) {if(ch=='-') t=-1;ch=getchar();}
	while(isdigit(ch)) {s=(s<<3)+(s<<1)+(ch^48);ch=getchar();}
	return s*t;
}
const int N=8010;
int n,a[N],m,ans,val[N],c[N];
vector<int>e[N];
bitset<15>bt[15];
void Dfs(int x,int fa) {
	for(int y:e[x]) {
		if(y==fa) continue;
		Dfs(y,x);
		bt[x]|=bt[y];
	}
	FOR(i,0,n-1) {
		if(!bt[x][i]) {
			c[x]=i;
			break;
		}
	}
}
void calc() {
	FOR(i,1,n) bt[i]=0,bt[i][val[i]]=1;
	Dfs(1,0);
	int res=0;
	FOR(i,1,n) res+=c[i];
	cmax(ans,res);
}
void dfs(int x) {
	if(x>n) {
		calc();
		return ;
	}
	FOR(j,0,n-1) {
		val[x]=j;
		dfs(x+1);
	}
}
void solve() { FOR(i,1,n) e[i].clear();
	ans=0;
	cin>>n>>m;
	FOR(i,2,n) {
		int f=read();
		e[f].push_back(i);
	}
	dfs(1);
	cout<<ans<<"\n";
}
int main() {
	Document();
	int _=read();
	while(_--) solve();
	return 0;
}
/*
5
7 2
1 1 2 2 2 3
7 2
1 1 2 2 2 3
7 2
1 1 2 2 2 3
7 2
1 1 2 2 2 3
7 2
1 1 2 2 2 3
*/
