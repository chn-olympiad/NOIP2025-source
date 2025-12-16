#include<bits/stdc++.h>
#define ll long long
#define fastio ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
#define ls (now<<1)
#define rs ((now<<1)|1)
#define fi first
#define se second
using namespace std;
const int N=3005;
const ll inf=0x3f3f3f3f3f3f3f3f;
//const int mod=;
struct segtree{
	ll tr[N<<2],tag[N<<2];
	void init(){
		memset(tr,-0x3f,sizeof tr);
		memset(tag,-0x3f,sizeof tag);
	} 
//	void pushup 
	void pushdown(int now){
		if(tag[now]!=-inf){
			tr[ls]=tag[now];
			tr[rs]=tag[now];
			tag[ls]=tag[now];
			tag[rs]=tag[now];
		}
	}
	void update(int l,int r,int al,int ar,int now,ll x){
		if(al<=l&&r<=ar){
			if(tr[now]>x)return;
//			cout<<l<<' '<<r<<' '<<tr[now]<<' '<<x<<'\n';
			tr[now]=x;
			tag[now]=x;
			return;
		}
		pushdown(now);
		int mid=(l+r)>>1;
		if(al<=mid)update(l,mid,al,ar,ls,x);
		if(ar>mid)update(mid+1,r,al,ar,rs,x);
	}
	ll query(int l,int r,int pos,int now){
		if(l==r){
			return tr[now];
		}
		pushdown(now);
		int mid=(l+r)>>1;
		if(pos<=mid)return query(l,mid,pos,ls);
		else return query(mid+1,r,pos,rs);
	}
}tr[N];
int n,a[N];
#define ull unsigned long long
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout); 
	fastio;
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	for(int len=1;len<=n;len++){
		tr[len].init();
		ll sum=0;
		for(int i=1;i<=len;i++)sum+=a[i];
		for(int l=1,r=len;r<=n;r++,l++){
			tr[len].update(1,n,l,r,1,sum);
			sum-=a[l];sum+=a[r+1];
		}
	}
	int q;cin>>q;
	for(int l,r;q;q--){
		cin>>l>>r;
		ull ans=0;
		for(int i=1;i<=n;i++){
			ll k=-inf;
			for(int j=l;j<=r;j++){
				k=max(k,tr[j].query(1,n,i,1));
			}
//			cout<<k<<' ';
			ans=ans^(i*k);
		}
//		cout<<'\n';
		cout<<ans<<'\n';
	}
	return 0;
}


