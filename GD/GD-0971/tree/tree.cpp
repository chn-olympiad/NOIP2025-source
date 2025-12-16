#include <bits/stdc++.h>
#define up(a,b,c) for(int (a)=(b);(a)<=(c);(a)++)
#define dn(a,b,c) for(int (a)=(b);(a)>=(c);(a)--)
#define Max(x,y) (((x)>(y))?(x):(y))
#define Min(x,y) (((x)<(y))?(x):(y))
using namespace std;
using ll=long long;using ull=unsigned long long;using db=double;
using ldb=long double;using pii=pair<int,int>;using pll=pair<ll,ll>;
using pil=pair<int,ll>;using pli=pair<ll,int>;using vi=vector<int>;
using vl=vector<ll>;using vpi=vector<pii>;using vpl=vector<pll>;
using vpil=vector<pil>;using vpli=vector<pli>;using ui=unsigned int;
namespace my{
	const int N=(int)(8005),P=(int)(998244353);
	const int inf=(int)(1e9);
	int siz[N],fa[N];
	int n,m,dep[N],c[N],box[N],mxdep[N];
	int a[N];
	ll ret=0;
	vi g[N];
	int cnt[N];
	void get(int x){
		cnt[a[x]]++;
		for(int v:g[x])get(v);
	}
	ll sum(int x){
		up(i,0,n+1)cnt[i]=0;
		ll sn=0;
		get(x);
		while(cnt[sn])sn++;
		for(int v:g[x])sn+=sum(v);
		return sn;
	}
	void dfs(int x){
		sort(g[x].begin(),g[x].end(),[&](int u,int v){
			return mxdep[u]+siz[u]>mxdep[v]+siz[v];
		});
		for(int v:g[x])dfs(v);
		vi cl;
		cl.push_back(n+1);
		int to=n+1;
		int v=x;
		while(v!=0){
			box[c[v]]++;
			cl.push_back(c[v]);
			if(box[to]<box[c[v]])to=c[v];
			else if(box[to]==box[c[v]])to=Min(to,c[v]);
			v=fa[v];
		}
		v=x;
		while(v!=0){
			if(c[v]==to)c[v]++;
			v=fa[v];
		}
//		cout<<x<<' '<<to<<'\n';
		for(int u:cl)box[u]=0;
	}
	void tdfs(int x){
		if(x>n){
			ret=Max(ret,sum(1));
			return ;
		}
		up(i,0,n+1){
			a[x]=i;
			tdfs(x+1);
			a[x]=0;
		}
	}
	inline void SOLVE(){
		cin>>n>>m;
		up(i,1,n)g[i].clear();
		up(i,2,n)cin>>fa[i],g[fa[i]].push_back(i);
		up(i,1,n+2)siz[i]=1,box[i]=c[i]=cnt[i]=0;
		if(n<=7){
			tdfs(1);
			cout<<ret<<'\n';
			return ;
		}
		up(i,2,n)mxdep[i]=dep[i]=dep[fa[i]]+1;
		dn(i,n,2)siz[fa[i]]+=siz[i],mxdep[fa[i]]=Max(mxdep[i],mxdep[fa[i]]);
		dfs(1);
//		up(i,1,n)cout<<c[i]<<' ';cout<<'\n';
		ll ans=0;
		up(i,1,n)ans+=c[i];
		cout<<ans<<'\n';
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(nullptr);cout.tie(nullptr);
	int _=1;cin>>_;while(_--)my::SOLVE();return 0;
} 
/*

*/ 
