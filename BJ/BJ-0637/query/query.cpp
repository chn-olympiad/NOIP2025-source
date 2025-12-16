#include<bits/stdc++.h>
using namespace std;
#define dbg(x) cerr<<#x":"<<(x)<<' '
#define dbe(x) cerr<<#x":"<<(x)<<endl
#define eb emplace_back
#define ep emplace
#define endl '\n'
using ll=long long;
using vi=vector<int>;
using vl=vector<ll>;
using tp=tuple<int,int>;
using ull=unsigned long long;
struct Sgt{
	const ll inf=1e18;
	struct sgt{
		int l,r;ll z;
	};
	vector<sgt>tr;
	vl tg;
	sgt merge(sgt a,sgt b){
		return {a.l,b.r,max(a.z,b.z)};
	}
	void bud(int l,int r,int u){
		if(l==r){
			tr[u]={l,r,-inf};
			return;
		}
		int mid=(l+r)/2;
		bud(l,mid,u*2),bud(mid+1,r,u*2+1);
		tr[u]=merge(tr[u*2],tr[u*2+1]);
	}
	Sgt(int n){
		tr.resize(n*4+1);
		tg.resize(n*4+1,-inf);
		bud(1,n,1);
	}
	void lazy(int u){
		tr[u*2].z=max(tr[u*2].z,tg[u]);
		tr[u*2+1].z=max(tr[u*2+1].z,tg[u]);
		tg[u*2]=max(tg[u*2],tg[u]);
		tg[u*2+1]=max(tg[u*2+1],tg[u]);
		tg[u]=-inf;
	}
	void add(int l,int r,int u,ll d){
		//dbg(u),dbg(l),dbe(r);
		if(l<=tr[u].l&&tr[u].r<=r){
			tr[u].z=max(tr[u].z,d);
			tg[u]=max(tg[u],d);
			return;
		}
		lazy(u);
		int mid=(tr[u].l+tr[u].r)/2;
		if(r<=mid)add(l,r,u*2,d);
		else if(l>mid)add(l,r,u*2+1,d);
		else add(l,r,u*2,d),add(l,r,u*2+1,d);
		tr[u]=merge(tr[u*2],tr[u*2+1]);
	}
	ll ask(int l,int r,int u){
		if(l<=tr[u].l&&tr[u].r<=r)return tr[u].z;
		lazy(u);
		int mid=(tr[u].l+tr[u].r)/2;
		if(r<=mid)return ask(l,r,u*2);
		else if(l>mid)return ask(l,r,u*2+1);
		else return max(ask(l,r,u*2),ask(l,r,u*2+1));
	}
};
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	int n;
	cin>>n;
	vi a(n+1);
	vl qz(n+1);
	for(int i=1;i<=n;i++){
		cin>>a[i];
		qz[i]=qz[i-1]+a[i];
	}
	auto sum=[&](int l,int r){
		return qz[r]-(l>0?qz[l-1]:0);
	};
	int q;
	cin>>q;
	while(q--){
		int L,R;
		cin>>L>>R;
		ull ans=0;
		if(L==R){
			Sgt tr(n);
			for(int l=1;l+L-1<=n;l++){
				int r=l+L-1;
				tr.add(l,r,1,sum(l,r));
			}
			for(int i=1;i<=n;i++){
				ans^=(ull)tr.ask(i,i,1)*i;
			}
			cout<<ans<<endl;
			continue;
		}
		for(int i=1;i<=n;i++){
			ll mx=-1e18;
			for(int l=max(1,i-R+1);l<=i;l++){
				for(int r=max(i,l+L-1);r<=l+R-1&&r<=n;r++){
					mx=max(mx,sum(l,r));
				}
			}
			//dbg(i),dbe(mx);
			ans^=(ull)mx*i;
		}
		cout<<ans<<endl;
	}
	return 0;
}