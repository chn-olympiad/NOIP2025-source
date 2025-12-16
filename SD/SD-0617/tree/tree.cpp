#include<bits/stdc++.h>
#define fi first
#define se second
using namespace std;
using ll=long long;
using i128=__int128;
using pii=pair<int,int>;
using ull=unsigned long long;
bool f1;
inline void read(int &a){
	a=0;register char c=getchar();bool ff=0;
	while(c<'0'||'9'<c){if(c=='-') ff=1;c=getchar();}
	while('0'<=c&&c<='9'){a=(a<<3)+(a<<1)+(c^48);c=getchar();}
	if(ff) a=-a;
}
namespace SHEEP{
	const int N=8005;
	const ll inf=0x3f3f3f3f3f3f3f3f;
	int n,m,fa[N];
	vector<int> e[N];
	ull swp(ull x){
		x^=(x<<5);
		x^=(x<<13);
		x^=(x<<7);
		x^=(x<<21);
		return x;
	}
	ull w[N];
	ull ww[N*3];int cnt; 
	vector<vector<ll> > f[N*3];
	vector<vector<ll> > pp;
	int pn[N*3],pm[N*3],id[N],sz[N];
	vector<ll> emp;
	void clear(vector<ll> &x){
		vector<ll> p;swap(x,p);
	}
	void clear(vector<vector<ll> > &x){
		vector<vector<ll> > p;swap(x,p);
	}
	void get_p(vector<vector<ll> > &x,int n,int m){
		clear(x);clear(emp);emp.resize(m,-inf);x.resize(n,emp);
	}
	void get_max(vector<vector<ll> > &x,int n,int m,int xn,int xm){
		get_p(pp,n+1,m+1);
		for(int i=0;i<=n;i++) for(int j=0;j<=m;j++){
			if(i<=xn&&j<=xm) pp[i][j]=x[i][j];
			if(i) pp[i][j]=max(pp[i][j],pp[i-1][j]);
		}
	}
	void merge(int x,int y,int z,int xn,int xm,int yn,int ym){
		int nn=max(xn,yn),mm=xm+ym;
		get_p(f[z],nn+1,mm+1);
		get_max(f[x],nn,mm,xn,xm);
		for(int i=0;i<=yn;i++) for(int j=0;j<=xm;j++) for(int k=0;k<=ym;k++){
//			if(pp[i][j]+f[y][i][k]==10) printf("1 %d %d %d %d %d %d %d %d\n",x,y,z,i,j,k,pp[i][j],f[y][i][k]);
			f[z][i][j+k]=max(f[z][i][j+k],pp[i][j]+f[y][i][k]);
		}
		get_max(f[y],nn,mm,yn,ym);
		for(int i=0;i<=xn;i++) for(int j=0;j<=xm;j++) for(int k=0;k<=ym;k++){
//			if(f[x][i][j]+pp[i][k]==10) printf("2 %d %d %d %d %d %d %d %d\n",x,y,z,i,j,k,f[x][i][j],pp[i][k]);
			f[z][i][j+k]=max(f[z][i][j+k],f[x][i][j]+pp[i][k]);
		}
		pn[z]=nn;pm[z]=mm;
	}
	void ps(int x,int y,int xn,int xm,int nn){
		get_p(f[y],nn+1,nn+1);
		for(int i=0;i<=xn;i++) for(int j=0;j<=xm;j++) for(int k=0;k<=j+1&&i+k<=nn;k++){
			f[y][i+k][j+1-k]=max(f[y][i+k][j+1-k],f[x][i][j]+i+k);
		}
		pn[y]=pm[y]=nn;
	}
	bool cmp(int x,int y){
		return w[x]<w[y];
	}
	int pid(ull x){
		return lower_bound(ww+1,ww+cnt+1,x)-ww;
	}
	void dfs1(int u){
		w[u]=0;
		for(auto v:e[u]) dfs1(v);
		sort(e[u].begin(),e[u].end());
		for(auto v:e[u]){
			w[u]+=swp(w[v]);
			ww[++cnt]=w[u];
		}
		w[u]++;ww[++cnt]=w[u];
	}
	void dfs2(int u){
		w[u]=0;ull wp=0;int P=0,Plt=0;sz[u]=1;
		for(auto v:e[u]){
			dfs2(v);
			wp=w[u]+swp(w[v]);P=pid(wp);
			if(f[P].empty()) merge(Plt,id[v],P,pn[Plt],pm[Plt],pn[id[v]],pm[id[v]]);
			Plt=P;sz[u]+=sz[v];w[u]=wp;
		}
//		if(u==1||u==2||u==3){
//			printf("----=%d\n",u);
//			int idd=pid(w[u]);
//			for(int i=0;i<=pn[idd];i++) for(int j=0;j<=pm[idd];j++) printf("%d %d:%lld\n",i,j,f[idd][i][j]);
//		}
		w[u]++;id[u]=pid(w[u]);
		if(f[id[u]].empty()) ps(Plt,id[u],pn[Plt],pm[Plt],sz[u]);
//		if(u==1||u==2||u==3){
//			printf("----=%d %d\n",u,id[u]);
//			for(int i=0;i<=pn[id[u]];i++) for(int j=0;j<=pm[id[u]];j++) printf("%d %d:%lld\n",i,j,f[id[u]][i][j]);
//		}
//		if(u==1){
//			printf("------=555\n");
//			for(int i=0;i<=pn[5];i++) for(int j=0;j<=pm[5];j++) printf("%d %d:%lld\n",i,j,f[5][i][j]);
//		}
	}
	void work(){
		clear(emp);emp.resize(1,0);f[0].emplace_back(emp);pn[0]=pm[0]=0;
	}
	mt19937_64 rd(time(NULL));
	void solve(){
		read(n);read(m);cnt=0;
		for(int i=2;i<=n;i++) read(fa[i]);
		for(int i=1;i<=n;i++) e[i].clear();
		for(int i=2;i<=n;i++) e[fa[i]].emplace_back(i);
		dfs1(1);sort(ww+1,ww+cnt+1);cnt=unique(ww+1,ww+cnt+1)-ww-1;
		for(int i=1;i<=cnt;i++) clear(f[i]);
		dfs2(1);
		ll ans=0;
		for(auto i:f[id[1]]) for(auto j:i) ans=max(ans,j);
		printf("%lld\n",ans); 
	}
}
bool f2;
int main(){
//	int _=clock();
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	SHEEP::work();
	int T=1;
	read(T);
	while(T--) SHEEP::solve();
//	cerr<<((&f2)-(&f1))/1024.0/1024.0<<endl;
//	cerr<<clock()-_<<endl; 
	return 0;
}
//只会n^3了想半天，遗憾离场了要，感觉还有可能MLE或TLE挂分，死掉了 
