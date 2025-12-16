#include<bits/stdc++.h>
using namespace std;
//#define int long long
#define P pair<int,int>
#define fi first
#define se second
#define pb push_back
#define siz(a) ((int)a.size())
#define all(a) a.begin(),a.end()
#define nil __attribute__((noinline))
#define lsn (u<<1)
#define rsn (u<<1|1)
#define mid ((l+r)>>1)
#define vi vector<int>
#define vii vector<vector<int> >
void cn(int &x,int y){
    x=min(x,y);
}
void cm(int &x,int y){
    x=max(x,y);
}
bool stm;
const int inf=1e9;
const int N=8e3+10;
int sz[N],d[N],n,m;
vii f[N];
vector<int> e[N];
void clr(vii&h){
	vii em;swap(h,em);
}
void init(){
	for(int i=0;i<=n+2;i++){
		clr(f[i]);
		e[i].clear();
	}
//	...
}
void ck(vi &a,vi b){
	if(siz(a)<siz(b))swap(a,b);
	for(int i=0;i<siz(b);i++)cm(a[i],b[i]);
}
vi ml(const vi &a,const vi &b){
	if((n<=360)||(n<=4000&&m<=50)){
		vi c(siz(a)+siz(b),-inf);
		for(int i=0;i<siz(a);i++){
			for(int j=0;j<siz(b);j++){
				cm(c[i+j],a[i]+b[j]);
			}
		}
		while(siz(c)&&c.back()==-inf)c.pop_back();
		return c;
	}else{
		if(!siz(a))return b;
		if(!siz(b))return a;
		vi c(siz(a)+siz(b),-inf);
		c[0]=a[0]+b[0];
		int i=0,j=0,k=1,la=siz(a)-1,lb=siz(b)-1;
		while(i<la||j<lb){
			if(j>=lb||(i<la&&a[i+1]-a[i]>=b[j+1]-b[j])){
				c[k++]=a[i+1]-a[i];i++;
			}else {
				c[k++]=b[j+1]-b[j];j++;
			}
		}
		while(siz(c)&&c.back()==-inf)c.pop_back();
		for(i=1;i<siz(c);i++)c[i]+=c[i-1];
		return c;
	}
}
void wk(int u){
	sz[u]=1;
	for(auto v:e[u]){
		wk(v);
		sz[u]+=sz[v];
	}
	sort(all(e[u]),[&](int x,int y){return sz[x]<sz[y];});
}
void dfs(int u){
	f[u].resize(d[u]+1);
	vi nw{0,0}; 
	for(auto v:e[u]){
		d[v]=d[u]+1;
		dfs(v);
		for(int i=0;i<=d[u];i++)f[u][i]=ml(f[u][i],f[v][0]);
		for(int i=1;i<=d[v]&&i-1<=d[u];i++){
//			assert(f[v].size()>i); 
			ck(f[u][i-1],ml(nw,f[v][i]));
		}
		nw=ml(nw,f[v][0]);
		clr(f[v]);
	}
	for(int i=0;i<=d[u];i++)ck(f[u][i],nw);
//	ck(f[1][0],nw);
	for(int i=0;i<=d[u];i++){
		vi &p=f[u][i];
		for(int j=siz(p)-1;j>=1;j--)cm(p[j-1],p[j]+i+1);
//		for(int j=0;j<siz(p);j++){
//			cerr<<u<<' '<<i<<' '<<j<<' '<<p[j]<<'\n';
//		}	
	}
}
void solve(){
	cin>>n>>m;
	init();
	for(int i=2;i<=n;i++){
		int x;cin>>x;
		e[x].pb(i);
	}
	wk(1);//!!!
	d[1]=0;
	dfs(1);
	cout<<f[1][0][0]<<'\n';//@@@
}
//inf read fre long long
bool edm;
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cerr<<&edm-&stm<<'\n';
    if(abs(&edm-&stm)>200000000)cerr<<"MLE!!!";
    int stc=clock();
	int T;cin>>T;
	while(T--)solve();

    cerr<<'\n'<<clock()-stc;
    return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3

*/
