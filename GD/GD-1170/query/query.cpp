#include<bits/stdc++.h>
#define ll long long
const int N=5e4+5;
using namespace std;
int n,q,L,R;
ll tr[N<<2],add[N<<2],a[N]; 
unsigned long long ans,k;
void build(int p,int l,int r){
	tr[p]=add[p]=-1e10;
	if(l==r)return;
	int mid=(l+r)>>1;
	build(p<<1,l,mid);
	build(p<<1|1,mid+1,r);
}
void pushDown(int p){
	if(add[p]!=-1e10){
		add[p<<1]=max(add[p<<1],add[p]);
		add[p<<1|1]=max(add[p<<1|1],add[p]);
		tr[p<<1]=max(tr[p<<1],add[p<<1]);
		tr[p<<1|1]=max(tr[p<<1|1],add[p<<1]);
		add[p]=-1e10;
	}
}
void Update(int p,int l,int r,int L,int R,ll val){
	if(L<=l&&r<=R){
		add[p]=max(add[p],val);
		tr[p]=max(tr[p],val);
		return;
	}
	if(tr[p]>val)return;
	int mid=(l+r)>>1;
	pushDown(p);
	if(L<=mid)Update(p<<1,l,mid,L,R,val);
	if(R>mid)Update(p<<1|1,mid+1,r,L,R,val);
}
void query(int p,int l,int r){
	if(l==r){
		k=tr[p]*l;
		ans^=k;
		return;
	}
	pushDown(p);
	int mid=(l+r)>>1;
	query(p<<1,l,mid);
	query(p<<1|1,mid+1,r);
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++)cin>>a[i],a[i]+=a[i-1];
	cin>>q;
	for(int i=1;i<=q;i++){
		cin>>L>>R;
		build(1,1,n);
		for(int j=L;j<=R;j++){
			for(int l=1,r=j;r<=n;l++,r++){
				Update(1,1,n,l,r,a[r]-a[l-1]);
			}
		}
		ans=0;query(1,1,n);
		cout<<ans<<"\n";
	}
	return 0;
}
