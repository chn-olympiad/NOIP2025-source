#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
using namespace std;
const int N=5e4+5;
int n,m,l[N],r[N];
ll a[N],s[N];
namespace A{
	ll tr[N<<2];
	inline void update(int l,int r,ll v,int p=1,int pl=1,int pr=n){
		if(l<=pl&&pr<=r){tr[p]=max(tr[p],v);return;}int mid=pl+pr>>1;
		if(l<=mid) update(l,r,v,p<<1,pl,mid);
		if(r>mid) update(l,r,v,p<<1|1,mid+1,pr);
	}inline ll ask(int pos,int p=1,int pl=1,int pr=n){
		if(pl==pr) return tr[p];
		int mid=pl+pr>>1;
		if(pos<=mid) return max(ask(pos,p<<1,pl,mid),tr[p]);
		return max(ask(pos,p<<1|1,mid+1,pr),tr[p]);
	}
	inline void work(){
		for(int t=1;t<=m;t++){
			memset(tr,-0x3f,sizeof(tr));
			for(int i=1;i<=n;i++)
				for(int j=i;j<=n;j++)
					if(l[t]<=j-i+1&&j-i+1<=r[t])
						update(i,j,s[j]-s[i-1]);
			ull ans=0;
			for(ull i=1;i<=n;i++)
				ans^=i*ask(i);
			cout<<ans<<endl;
		}
	}
}
namespace B{
	ll tr[N<<2];
	inline void update(int l,int r,ll v,int p=1,int pl=1,int pr=n){
		if(l<=pl&&pr<=r){tr[p]=max(tr[p],v);return;}int mid=pl+pr>>1;
		if(l<=mid) update(l,r,v,p<<1,pl,mid);
		if(r>mid) update(l,r,v,p<<1|1,mid+1,pr);
	}inline ll ask(int pos,int p=1,int pl=1,int pr=n){
		if(pl==pr) return tr[p];
		int mid=pl+pr>>1;
		if(pos<=mid) return max(ask(pos,p<<1,pl,mid),tr[p]);
		return max(ask(pos,p<<1|1,mid+1,pr),tr[p]);
	}
	inline bool check(){
		for(int i=1;i<=m;i++) if(l[i]!=r[i]) return false;
		return true;
	}
	inline void work(){
		if(!check()) return;
		for(int t=1;t<=m;t++){
			memset(tr,-0x3f,sizeof(tr));
			for(int i=1;i<=n;i++){
				int j=i+l[t]-1;
				if(j>n) break;
				update(i,j,s[j]-s[i-1]);
			}
			ull ans=0;
			for(ull i=1;i<=n;i++)
				ans^=i*ask(i);
			cout<<ans<<endl;
		}
	}
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=1;i<=n;i++) scanf("%lld",&a[i]),s[i]=s[i-1]+a[i];
	scanf("%d",&m);
	for(int i=1;i<=m;i++) scanf("%d%d",&l[i],&r[i]);
	if(B::check()){
		B::work();
		return 0;
	}
	A::work();
	return 0;
}
