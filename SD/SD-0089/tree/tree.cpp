#include<bits/stdc++.h>
#define FOR(i,l,r) for(int i = l; i<=r; i++)
#define ROF(i,r,l) for(int i = r; i>=l; i--)
#define cmax(x,y) x=max(x,y)
#define cmin(x,y) x=min(x,y)
#define all(x) x.begin(),x.end()
#define int long long
using namespace std;
inline int read(){
	int x=0,f=1;
	char c=getchar();
	while(!isdigit(c)){
		if(c=='-')f=-1;
		c=getchar();
	}
	while(isdigit(c)){
		x = x*10+c-48;
		c=getchar();
	}
	return x*f;
}
inline void write(int x){
	if(x<0){
		putchar('-');
		x=-x;
	}
	if(x>9)write(x/10);
	putchar(x%10+48);
}
bool ST;
const int N = 8005;
int fa[N], l[N], r[N],tot,p[N],dep[N],sz[N],sumsz[N],lca[N];
int rdfn[N];
vector<int> vc[N];
void dfs(int x){
	l[x] = ++tot;
	rdfn[tot] = x;
	for(auto i:vc[x]){
		dfs(i); 
	}
	r[x] = tot;
}
int n,m,ans,vis[N];
void check(){
	int res = 0;
	FOR(i,1,n){
		FOR(j,l[i],r[i])vis[p[j]]=i;
		FOR(j,0,n-1){
			if(vis[j]!=i){
				res += j;
				break;
			}
		}
	}
	cmax(ans,res);
}
void sol0(int x){
	if(x==n+1){
		check();
		return;
	}
	FOR(i,0,n-1){
		p[x] = i;sol0(x+1); 
	}
}
int id[N];
void sol1(){
	FOR(i,1,n){
		vis[i] = 0;
		dep[i] = dep[fa[i]]+1;
		id[i] = i;
	}
	sort(id+1,id+n+1,[&](int x, int y){
		return dep[x]>dep[y]; 
	});
	int res = 0;
	FOR(i,1,n){
		int p = id[i], mex=0;
		while(!vis[p]){
			vis[p] = 1;
			mex++;
			res += mex;
			p = fa[p];
		}
	}
	cmax(ans,res);
}
void sol2(){
	FOR(i,1,n)sz[i] = 0;
	ROF(i,n,1){
		sz[i]++;
		sz[fa[i]] += sz[i];
	}
	sumsz[1] = sz[1];
	FOR(i,2,n){
		sumsz[i] = sz[i]+sumsz[fa[i]];
		cmax(ans,sumsz[i]);
	}
}
int st[N][11];
int get(int x, int y){
	if(dep[x]<dep[y])swap(x,y);
	ROF(i,10,0)if(dep[st[x][i]]>=dep[y])x=st[x][i];
	if(x==y)return x;
	ROF(i,10,0)if(st[x][i]!=st[y][i])x=st[x][i],y=st[y][i];
	return st[x][0]; 
}
int mexx[N];
void sol3(){
	FOR(i,1,n)dep[i] = dep[fa[i]]+1,st[i][0] = fa[i],mexx[i] = 0;
	FOR(j,1,10)FOR(i,1,n)st[i][j] = st[st[i][j-1]][j-1];
	FOR(i,1,n){
		id[i] = i;
		lca[i] = get(rdfn[i],rdfn[i%n+1]);
	}
	sort(id+1,id+n+1,[&](int x, int y){
		return dep[lca[x]]>dep[lca[y]];
	});
	FOR(i,1,n){
		int x = rdfn[id[i]], y = rdfn[id[i]%n+1]; 
		int mx = mexx[x], my = mexx[y], p;
		if(mx==-1&&my==-1){
			p = 2;
			mexx[x] = 1, mexx[y] = 0;
		}else if(mx==-1){
			p = my+2;
			mexx[x] = 0;
		}else if(my==-1){
			p = mx+2;
			mexx[y] = 0; 
		}else{
			p = max(mx,my)+1;
		} 
		int xx = lca[id[i]];
		while(xx){
			cmax(mexx[xx],p);
			xx = fa[xx];
		}
	}
	int res = 0;
	FOR(i,1,n)res += mexx[i];
	cmax(ans,res);
}
void solve(){
	n = read(), m = read();
	FOR(i,1,n)vc[i].clear();
	FOR(i,2,n){
		fa[i] = read();
		vc[fa[i]].push_back(i);
	}
	if(n<=7){
		ans=0;
		tot = 0;
		dfs(1);
		sol0(1);
		cout << ans<<"\n";
		return;
	}
	ans = 0;
	sol1();
	sol2();
	sol3();
	cout<<ans<<"\n"; 
}
bool ED;
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t = read();
	while(t--)solve(); 
//	cerr << "\nused: "<<abs(&ST-&ED)/1024/1024<<" MB\n";
	return 0;
}

