#include <bits/stdc++.h>
#define int long long
#define rep(i,l,r) for(int i=(l);i<=(r);i++)
#define per(i,l,r) for(int i=(l);i>=(r);i--)

using namespace std;

constexpr int N=5010,inf=0x3f3f3f3f3f3f3f3f,P=998244353;

int n,m,a[N];

int qpow(int a,int b){
	int res=1;
	for(;b;b>>=1,a=a*a%P) res=res*a%P;
	return res;
}

namespace Solve1{
	int w[N];
	int ans=0;
	
	struct Item{
		int a,w;
		bool operator<(const Item &o)const{
			if(a*o.w==o.a*w) return a>o.a;
			else return a*o.w>o.a*w;
		}
	} it[N];
	
	int f[100];
	
	bool calc(){
		rep(i,1,n) it[i]={a[i],w[i]};
		sort(it+1,it+n+1);
		int t=m;
		int sum=0;
		rep(i,1,n){
			if(it[i].w<=t) t-=it[i].w,sum+=it[i].a;
		}
		rep(j,0,m) f[j]=0;
		rep(i,1,n){
			per(j,m,it[i].w){
				f[j]=max(f[j],f[j-it[i].w]+it[i].a);
			}
		}
		int tar=0;
		rep(j,0,m) tar=max(tar,f[j]);
		return tar==sum;
	}
	
	void dfs(int u){
		if(u==n+1){
			ans+=calc();
			return;
		}
		w[u]=1,dfs(u+1);
		w[u]=2,dfs(u+1);
	}
	
	void solve(){
		cin>>n>>m;
		ans=0;
		rep(i,1,n) cin>>a[i];
		dfs(1);
		cout<<ans<<"\n";
	}
}

signed main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	
	int c,t;
	cin>>c>>t;
	if(c==16||c==18){
		while(t--){
			cin>>n>>m;
			rep(i,1,n) cin>>a[i];
			cout<<qpow(2,n)<<"\n";
		}
	}else if(c==17){
		while(t--){
			cin>>n>>m;
			int minn=inf,minn2=inf;
			rep(i,1,n){
				cin>>a[i];
				if(minn>a[i]) minn2=min(minn2,minn),minn=a[i];
				else minn2=min(minn2,a[i]);
			}
			int ans=qpow(2,n)-(minn*2<=minn2);
			cout<<ans<<"\n";
		}
	}else{
		while(t--){
			Solve1::solve();
		}
	}
	
	return 0;
}











