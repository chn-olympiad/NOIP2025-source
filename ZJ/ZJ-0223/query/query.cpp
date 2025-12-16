#include <bits/stdc++.h>
using namespace std;
//~ #define calc_tm

#ifdef calc_tm
bool SM;
#endif

namespace zyc{
	#define rep(i,l,r) for(int i=(l);i<=(r);i++)
	#define per(i,r,l) for(int i=(r);i>=(l);i--)
	#define pb push_back
	#define add(a,b) (((a)+(b))%MOD)
	#define mul(a,b) (1ll*(a)*(b)%MOD)
	#define ls (rt<<1)
	#define rs (rt<<1|1)
	typedef long long ll;
	typedef unsigned long long ull;
	const int N=50010;
	int n,q,L,R;
	ll a[N],pre[N];
	ull res;
	ll tr[N<<2],lz[N<<2];
	void cg(int rt,ll v){tr[rt]=max(tr[rt],v),lz[rt]=max(lz[rt],v);}
	void pd(int rt){
		cg(ls,lz[rt]),cg(rs,lz[rt]);
		lz[rt]=-1e18;
	}
	void pu(int rt){tr[rt]=max(tr[ls],tr[rs]);}
	void init(int rt=1,int l=1,int r=n){
		tr[rt]=lz[rt]=-1e18;
		if(l==r)return;
		int mid=(l+r)>>1;
		init(ls,l,mid);init(rs,mid+1,r);
	}
	void edit(int L,int R,ll v,int rt=1,int l=1,int r=n){
		if(L<=l&&r<=R){cg(rt,v);return;}
		pd(rt);
		int mid=(l+r)>>1;
		if(L<=mid)edit(L,R,v,ls,l,mid);
		if(R> mid)edit(L,R,v,rs,mid+1,r);
		pu(rt);
	}
	ll qry(int p,int rt=1,int l=1,int r=n){
		if(l==r)return tr[rt];
		pd(rt);
		int mid=(l+r)>>1;
		return (p<=mid?qry(p,ls,l,mid):qry(p,rs,mid+1,r));
	}
	struct ST{
		ll st[35][10];
		ll a[35];
		void bd(){
			int len=__lg(32);
			rep(i,1,32)st[i][0]=a[i];
			rep(j,1,len){
				per(i,32-(1<<j)+1,1){
					st[i][j]=max(st[i][j-1],st[i+(1<<(j-1))][j-1]);
				}
			}
		}
		ll qry(int l,int r){
			int len=__lg(r-l+1);
			return max(st[l][len],st[r-(1<<len)+1][len]);
		}
	}st[N];
	void solveB(){
		memset(st,-0x3f,sizeof st);
		rep(i,1,n)cin>>a[i];
		cin>>q;
		rep(l,1,n){
			ll now=0;
			rep(k,1,32){
				int r=l+k-1;
				if(r>n)break;
				now+=a[r];
				rep(i,l,r)st[i].a[k]=max(st[i].a[k],now);
			}
		}
		rep(i,1,n)st[i].bd();
		while(q--){
			cin>>L>>R;
			res=0;
			rep(i,1,n)res^=1ull*i*st[i].qry(L,R);
			cout<<res<<'\n';
		}
	}
	int main(){
		ios::sync_with_stdio(0);
		cin.tie(0); cout.tie(0);
		freopen("query.in","r",stdin);
		freopen("query.out","w",stdout);
		cin>>n;
		if(n>1e3){
			solveB();
			return 0;
		}
		rep(i,1,n)cin>>a[i],pre[i]=pre[i-1]+a[i];
		cin>>q;
		while(q--){
			init();
			cin>>L>>R;
			rep(l,1,n){
				ll now=pre[l+L-2]-pre[l-1];
				rep(r,l+L-1,min(l+R-1,n)){
					now+=a[r];
					edit(l,r,now);
				}
			}
			res=0;
			rep(i,1,n)res^=1ull*i*qry(i);
			cout<<res<<'\n';
		}
		return 0;
	}
}

#ifdef calc_tm
bool EM;
#endif

signed main(){
	
	#ifdef calc_tm
	auto ST=clock();
	#endif
	
	zyc::main();
	
	#ifdef calc_tm
	auto ET=clock();
	cerr<<'\n';
	cerr<<double(&EM-&SM)/1048576<<"MB\n";
	cerr<<double(ET-ST)/CLOCKS_PER_SEC*1000<<"ms\n";
	#endif
	
	return 0;
}
