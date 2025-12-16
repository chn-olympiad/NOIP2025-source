#include<iostream>
#include<cstdio>
#include<cstring>
#include<algorithm>
using namespace std;
using ll =long long;
using ld=long double;
int c,t;
namespace awa {
	const int N=5e3+114,MAX_NN=5e4+114,M=1e4+114;
	const ll MOD=998244353;
	int n,m;
	int a[N];
	ll cnt=0,maxx=0;
	ll maxyuan=0;

	struct Goods {
		int a;
		int w;
		ld k;
		void clear() {
			a=w=k=0;
		}
	} g[N];

	struct ID {
		int idx;
		Goods *g;

		void clear() {
			idx=0;
			g=0;
		}

		bool operator <(const ID X)const {
			if((X.g->k)<(g->k))
				return 1;
			if((X.g->k)==(g->k)) {
				return (X.g->a)<(g->a);
			}
			return 0;
		}
	} idd[N];




	void clear() {
		for(int i=1; i<=n; i++) g[i].clear(),idd[i].clear();
		memset(a,0,sizeof(int)*n+100);
		maxyuan=cnt=maxx=n=m=0;
	}

	void read() {
		cin>>n>>m;
		for(int i=1; i<=n; i++) {
			cin>>a[i];
			g[i].a=a[i];
			idd[i].idx=i;
			idd[i].g=&g[i];
		}
	}


//	ll maxyuan=0;
	void dfs2(int x,ll costt,ll yuan) {
		maxyuan=max(maxyuan,yuan);
		if(x==n+1) return;

		if(costt+g[x].w<=m)
			dfs2(x+1,costt+g[x].w,yuan+g[x].a);
		dfs2(x+1,costt,yuan);
	}

	ll pd() {
		ll sum=0;
		ll money=m;
		sort(idd+1,idd+n+1);
		for(int i=1; i<=n; i++) {
			int b=g[idd[i].idx].a,w=g[idd[i].idx].w;

			if(money<w) continue;
			if(money==0) break;

			money-=w;
			sum+=b;
		}
		return sum;
	}

	void dfs(int x) {
		if(x==n+1) {
			int tmp=pd();
			maxyuan=0;
			dfs2(1,0,0);
//			cout<<tmp<<' '<<maxyuan<<'\n';
			if(tmp==maxyuan) {
				cnt++;
			}
			return;
		}
		g[x].w=1;
		g[x].k=g[x].a;
		dfs(x+1);
		g[x].w=2;
		g[x].k=g[x].a/2.0;
		dfs(x+1);
	}


	ll quick_pow(int a=2,int b) {
		if(b%2==1) {
			ll tmp=quick_pow(a,b/2);
			return tmp*tmp*a%mod;
		}
		if(b%2==0) {
			ll tmp=quick_pow(a,b/2);
			return tmp*tmp%mod;
		}
	}

	void sub18() {
		cout<<quick_pow(2,n)%mod<<'\n';
	}



}


int main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	if(c>=0 && c<=5)
		while(t--) {
			awa::clear();
			awa::read();
			awa::dfs(1);

			cout<<awa::cnt<<'\n';
		}
	if(c==18) {
		awa::sub18();
	}




	return 0;
}
