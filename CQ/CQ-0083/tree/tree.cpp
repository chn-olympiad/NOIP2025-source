#include <bits/stdc++.h>
using namespace std;
#define rep(i,x,y) for(register int i=x;i<=(int)y;++i)
#define rep1(i,x,y) for(register int i=x;i>=(int)y;--i)
#define pb push_back
void in(int &x) {
	x=false;
	char c=getchar();
	int f=1;
	while(c>'9'||c<'0') {
		if(c=='-') f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9') {
		x=x*10+c-'0';
		c=getchar();
	}
	x*=f;
}
int T=1;
const int N=20;
int f[N][(1<<19)];
vector<int>v[N];
vector<int>vv[N];
int n,m,siz[N];
int lowbit(int x) {
	return x&-x;
}
int val[(1<<19)],f1[1<<19];
void dfs(int x,int fa) {
	siz[x]=0;
	for(auto to:v[x]) {
		if(to==fa) continue;
		dfs(to,x);
		for(auto t:vv[siz[x]]) {
			for(auto t1:vv[siz[to]]) {
				f1[t|t1]=max(f1[t|t1],f[x][t]+f[to][t1]);
			}
		}
		siz[x]+=siz[to];
		for(auto t:vv[siz[x]]) f[x][t]=f1[t],f1[t]=0;
	}
	for(auto to:vv[siz[x]]) {
		rep(j,0,n-1) {
			if(!((to>>j)&1)) {
				f[x][to|(1<<j)]=max(f[x][to|(1<<j)],f[x][to]+val[to|(1<<j)]);
			}
		}
	}
	siz[x]++;
}
void solve() {
	in(n),in(m);
	rep(i,1,n) v[i].clear();
	rep(i,0,n) vv[i].clear();
	rep(i,1,n) rep(j,0,(1<<n)-1) f[i][j]=0;
	rep(i,1,(1<<n)-1) {
		int fl=n;
		rep(j,0,n-1) {
			if((i>>j)&1) {
				;
			}else {
				fl=j;
				break;
			}
		}
		val[i]=fl;
		int cc=0,x=i;
		for(;x;x-=lowbit(x)) {
			cc++;
		}
		rep(j,cc,n) vv[j].pb(i);
	}
	vv[0].pb(0);
	rep(i,1,n) reverse(vv[i].begin(),vv[i].end());
	rep(i,2,n) {
		int x;
		in(x);
		v[x].pb(i);
	}
	dfs(1,0);
	int rs=0;
	for(auto to:vv[siz[1]]) rs=max(rs,f[1][to]);
	printf("%d\n",rs);
}
signed main() {
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	in(T);
	while(T--) {
		solve();
	}
	return false;
}

