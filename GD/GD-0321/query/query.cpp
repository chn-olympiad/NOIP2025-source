#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e4+10,inf=-1e18;
int n,d[N<<2],b[N<<2],k[N],a[N],q;
void pushup(int p){
	d[p]=min(d[p<<1],d[p<<1|1]);
	return ;
}
void build(int s,int t,int p){
	d[p]=inf;
	b[p]=inf; 
	if (s==t) return ;
	int mid=s+t>>1;
	build(s,mid,p<<1);build(mid+1,t,p<<1|1);
	return ;
}
void pushdown(int p){
	if (b[p]!=inf){
		if (b[p<<1]<b[p]){
			b[p<<1]=b[p];
			d[p<<1]=b[p];
		}
		if (b[p<<1|1]<b[p]){
			b[p<<1|1]=b[p];
			d[p<<1|1]=b[p];
		}
		b[p]=inf;
	}
	return ;
}
void update(int l,int r,int s,int t,int w,int p){
	if (d[p]>=w) return ;
	if (l<=s&&t<=r){
		d[p]=w,b[p]=w;return ;
	}
	int mid=s+t>>1;
	if (s!=t) pushdown(p);
	if (l<=mid) update(l,r,s,mid,w,p<<1);
	if (r>mid) update(l,r,mid+1,t,w,p<<1|1);
	pushup(p);
	return ;
}
void solve(int s,int t,int p){
	if (s==t){
		k[s]=d[p];
		return ;
	}
	if (s!=t) pushdown(p);
	int mid=s+t>>1;
	solve(s,mid,p<<1);solve(mid+1,t,p<<1|1);
	return ;
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf ("%lld",&n);
	for (int i=1;i<=n;i++){
		scanf ("%lld",&a[i]);
		a[i]+=a[i-1];
	}
	scanf ("%lld",&q);
	while (q--){
		int l,r;
		scanf ("%lld%lld",&l,&r);
		build(1,n,1);
		for (int len=l;len<=r;len++)
			for (int s=1;s+len-1<=n;s++){
				int t=s+len-1;
				update(s,t,1,n,a[t]-a[s-1],1);
			}
		unsigned long long ans=0;
		solve(1,n,1);
		for (int i=1;i<=n;i++)
			ans=ans^(1ull*(i*k[i]));
		cout<<ans<<"\n";
	}
	return 0;
}
/*
2
-1 2 
1
1 1
*/

