// 华风夏韵，洛水天依！
// 天依宝宝可爱！> <

// tie tie @Synthesize /qq

#include<bits/stdc++.h>

#define ll long long
#define il inline
#define double long double
#define rep(i,a,b) for(int i=(a),i##_END=(b);i<=i##_END;++i)
#define rpe(i,a,b) for(int i=(a),i##_END=(b);i>=i##_END;--i)
#define pii pair<int,int>
#define st first
#define nd second
#define mp make_pair
#define inf (int)(0x3f3f3f3f3f3f3f3f)

using namespace std;
bool mem_bg;

const int N=8000+5,M=6e5+5,V=6e5+5,mod=998244353;
const double eps=1e-9;

template <typename T> T& add(T& a,T b){return (a+=b)>=mod&&(a-=mod),a;}
template <typename T> T& chmax(T& a,T b){return a<b&&(a=b),a;}
template <typename T> T& chmin(T& a,T b){return b<a&&(a=b),a;}
//template <typename T> void clr(T& a){T().swap(a);};

#define multitest 1
int __T=1,__i=0;

int n,m,fa[N];
vector <int> p[N];

namespace _bf
{
	int f[15][1<<14|5],g[1<<14|5];
	
	#define mex(s) (__builtin_ctz(~(s)))
	il void dfs(int u)
	{
		rep(s,0,(1<<n)-1) f[u][s]=-1;
		rep(i,0,n-1) f[u][1<<i]=0;
		for(int v:p[u])
		{
			dfs(v);
			rep(s,0,(1<<n)-1) g[s]=-1;
			rep(s,0,(1<<n)-1) if(~f[u][s]) rep(t,0,(1<<n)-1) ~f[v][t]&&chmax(g[s|t],f[u][s]+f[v][t]);
			rep(s,0,(1<<n)-1) f[u][s]=g[s];
		}
		rep(s,0,(1<<n)-1) ~f[u][s]&&(f[u][s]+=mex(s));
	}
	
	il void solve()
	{
		rep(i,1,n) p[i-1]=p[i]; vector<int>().swap(p[n]);
		rep(i,0,n-1) for(int& v:p[i]) --v;
		
		dfs(0);
		int ans=0; rep(s,0,(1<<n)-1) chmax(ans,f[0][s]);
		printf("%d\n",ans);
		
//		rep(i,0,n-1)
//		{
//			cerr<<i<<" : \n";
//			rep(s,0,(1<<n)-1) cerr<<"  "<<(bitset<5>(s))<<" = "<<f[i][s]<<'\n'; 
//		}
		
		rep(i,0,n) rep(s,0,1<<n) f[i][s]=-1;
		rep(s,0,1<<n) g[s]=-1;
	}
}

namespace _lty
{
	int val[N],a[N];
	bitset <N> vis;
	
	il void dfs(int u)
	{
		val[u]=0;
		for(auto v:p[u]) chmax(val[u],val[v]+1);
	}
	
	il void dfs1(int u)
	{
		vis[a[u]]=1;
		for(auto v:p[u]) dfs1(v);
	}
	
	il int sol()
	{
		int res=0;
		rep(i,1,n)
		{
			rep(j,0,n) vis[j]=0;
			dfs1(i);
			rep(j,0,n-1) if(!vis[j]) {res+=j; break;}
		}
		return res;
	}
	
	double T1=1e2,T0=1e-15,Td=0.9999;
	il int SA()
	{
		srand(time(0));
		rep(i,1,n) a[i]=rand()%n;
		int ans=sol(),now,x,y,tmp,dlt,res=ans,tot=0;
		
		for(double T=T1;T>=T0;T*=Td)
		{
			x=rand()%n+1,y=rand()%n; while(a[x]==y) x=rand()%n+1,y=rand()%n;
			tmp=a[x],a[x]=y,now=sol(),dlt=ans-now;
			chmax(res,now);
			if(now>ans || exp(-dlt/T)>=rand()*1.0/INT_MAX) ans=now;
			else a[x]=tmp;
//			cerr<<clock()*1e3/CLOCKS_PER_SEC<<" <= "<<1900./__T<<'\n';
//			assert(clock()*1e3/CLOCKS_PER_SEC<=1900./T);
			if((++tot)%1==0 && clock()*1e3/CLOCKS_PER_SEC>=1900./__T*__i) return res;
		}
		
		return res;
	}
	
	il void solve()
	{
		dfs(1);
		int ans=0;
		while(clock()*1e3/CLOCKS_PER_SEC<=1850./__T*__i) chmax(ans,SA());
		printf("%d\n",ans);
		
		rep(i,0,n+1) val[i]=0;
	}
}

il void solve()
{
	scanf("%d %d",&n,&m); rep(i,2,n) scanf("%d",&fa[i]),p[fa[i]].emplace_back(i);
	
	if(n<=13) _bf::solve();
	else _lty::solve();
	
	rep(i,0,n+1) fa[i]=0,vector<int>().swap(p[i]);
}

il void init()
{

}

bool mem_ed;
signed main()
{
    freopen("tree.in","r",stdin),freopen("tree.out","w",stdout);
//    fprintf(stderr,"memmory = %.3lf MB\n\n",abs(&mem_bg-&mem_ed)/1048576.);
    init(); __T=1; multitest&&(scanf("%d",&__T),1);
    rep(wqq,1,__T) ++__i,solve();
//    fprintf(stderr,"\ntime = %.3lf ms\n",clock()*1e3/CLOCKS_PER_SEC);
    return 0;
}


