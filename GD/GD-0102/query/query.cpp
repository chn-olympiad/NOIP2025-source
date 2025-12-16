#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e4+7;
const int inf=(1ll<<60);
int sum[N];
int mx[N<<2],tag[N<<2];
int mxv[N<<2];
void build(int l,int r,int p){
	tag[p]=-inf;
	if(l==r){
		tag[p]=-inf,mxv[p]=-inf;
		mx[p]=sum[l];
		return;
	}
	int mid=(l+r)>>1;
	build(l,mid,p<<1);
	build(mid+1,r,p<<1|1);
	mx[p]=max(mx[p<<1],mx[p<<1|1]);
	mxv[p]=max({mxv[p<<1],mxv[p<<1|1],mx[p]+tag[p]});
}
void update(int l,int r,int tl,int tr,int v,int p){
	if(tl<=l&&r<=tr){
		tag[p]=max(tag[p],v);
		mxv[p]=max(mxv[p],mx[p]+tag[p]);
		return;
	}
	int mid=(l+r)>>1;
	if(tl<=mid) update(l,mid,tl,tr,v,p<<1);
	if(mid+1<=tr) update(mid+1,r,tl,tr,v,p<<1|1);
	mxv[p]=max({mxv[p<<1],mxv[p<<1|1],mx[p]+tag[p]});
	return;
}
int query(int l,int r,int tl,int tr,int tt,int p){
	if(tl<=l&&r<=tr) return max(mxv[p],mx[p]+tt);
	int mid=(l+r)>>1,res=-inf;
	if(tl<=mid) res=max(res,query(l,mid,tl,tr,max(tt,tag[p]),p<<1));
	if(mid+1<=tr) res=max(res,query(mid+1,r,tl,tr,max(tt,tag[p]),p<<1|1));
	return res;
}
int a[N];
int n,q;
unsigned long long solve(int l,int r){
	unsigned long long res=0,tmp;
	build(1,n,1);
	for(int i=1;i<=n;i++){
		if(i+l-1<=n){
			if(i!=1&&sum[i-1]>sum[i-2]){
				if(i+r-1<=n) update(1,n,i+r-1,i+r-1,-sum[i-1],1);
			}else update(1,n,i+l-1,min(n,i+r-1),-sum[i-1],1);
		}
		tmp=query(1,n,i,n,-inf,1);
		res=(res^(1ull*i*tmp));
	}
//	cout<<"\n";
	return res;
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
	build(1,n,1);
	cin>>q;
	for(int i=1,l,r;i<=q;i++){
		cin>>l>>r;
		cout<<solve(l,r)<<"\n";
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
