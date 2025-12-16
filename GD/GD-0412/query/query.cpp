#include<bits/stdc++.h>
using namespace std;
#define N 3005
#define ll long long
ll n,qr,a[N],s[N],pos[N];
struct sgt{
	ll id=0;
	struct nod{ll l,r,ls,rs,tg=LLONG_MIN;}tr[N<<1];
	void pushdown(ll x){
		if(tr[x].tg==LLONG_MIN) return ;
		tr[tr[x].ls].tg=max(tr[tr[x].ls].tg,tr[x].tg);
		tr[tr[x].rs].tg=max(tr[tr[x].rs].tg,tr[x].tg);		
	}
	void Build(ll l,ll r,ll x){
		tr[x].l=l,tr[x].r=r;
		if(l==r) return pos[l]=x,void();
		ll mid=l+r>>1;
		tr[x].ls=++id,tr[x].rs=++id;
		Build(l,mid,tr[x].ls),Build(mid+1,r,tr[x].rs);
	}
	void upd(ll l,ll r,ll y,ll x){
		if(tr[x].r<l||r<tr[x].l) return ;
		if(tr[x].tg>y) return ;
		if(l<=tr[x].l&&tr[x].r<=r) return tr[x].tg=max(tr[x].tg,y),void();
		pushdown(x);
		upd(l,r,y,tr[x].ls),upd(l,r,y,tr[x].rs);
	}
	void bld(){Build(1,n,++id);}
	void ed(ll l,ll r,ll x){
		if(tr[x].l==tr[x].r) return ;
		pushdown(x);
		ed(l,r,tr[x].ls),ed(l,r,tr[x].rs);
	}
}str[N];
struct sgt1{
	ll id=0;
	struct nod{ll l,r,ls,rs,v;}tr[N<<1];
	void pushup(ll x){tr[x].v=max(tr[tr[x].ls].v,tr[tr[x].rs].v);}
	void Build(ll l,ll r,ll x,ll p){
		tr[x].l=l,tr[x].r=r;
		if(l==r) return tr[x].v=str[l].tr[pos[p]].tg,void();
		ll mid=l+r>>1;
		tr[x].ls=++id,tr[x].rs=++id;
		Build(l,mid,tr[x].ls,p),Build(mid+1,r,tr[x].rs,p);
		pushup(x);
	}
	void bld(ll x){Build(1,n,++id,x);}
	ll qry(ll l,ll r,ll x){
		if(tr[x].r<l||r<tr[x].l) return LLONG_MIN;
		if(l<=tr[x].l&&tr[x].r<=r) return tr[x].v;
		return max(qry(l,r,tr[x].ls),qry(l,r,tr[x].rs));
	}
}mn[N];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%lld",&n);
	if(n<=3000){
		for(ll i=1;i<=n;i++) scanf("%lld",&a[i]),s[i]=s[i-1]+a[i];
		scanf("%lld",&qr);
		for(ll len=1;len<=n;len++){
			str[len].bld();
			for(ll j=len;j<=n;j++) str[len].upd(j-len+1,j,s[j]-s[j-len],1);
			str[len].ed(1,n,1);
		}
		for(ll i=1;i<=n;i++) mn[i].bld(i);
		while(qr--){
			ll l,r;scanf("%lld%lld",&l,&r);
			unsigned long long op=0;
			for(ll i=1;i<=n;i++){
				unsigned long long k=(unsigned long long)(mn[i].qry(l,r,1))*i;
				op^=k;
			}
			cout<<op<<'\n';
		}
	}
	return 0;
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4
*/
