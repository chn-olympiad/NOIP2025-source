#include <bits/stdc++.h>
#define N 50010
#define int long long
using namespace std;
long long a[N];
long long sum[N],tree[4*N],tg[4*N];
int val[N];
int n;
void pushdown(int u){
	int ls=u*2,rs=u*2+1;
	tree[ls]=max(tree[ls],tg[u]);
	tree[rs]=max(tree[rs],tg[u]);
	tg[ls]=max(tg[ls],tg[u]);
	tg[rs]=max(tg[rs],tg[u]);
	tg[u]=-1e18;
}
void modify(int u,int l,int r,int x,int y,int val){
	if(x<=l&&r<=y){
		tree[u]=max(tree[u],val);
		tg[u]=max(tg[u],val);
		return;
	}
	int mid=(l+r)/2;
	pushdown(u);
	if(x<=mid) modify(u*2,l,mid,x,y,val);
	if(y>mid) modify(u*2+1,mid+1,r,x,y,val);
	tree[u]=max(tree[u*2],tree[u*2+1]);
}
int query(int u,int l,int r,int pos){
	if(l==r){
		return tree[u];
	}
	int mid=(l+r)/2;
	pushdown(u);
	if(pos<=mid) return query(u*2,l,mid,pos);
	else  return query(u*2+1,mid+1,r,pos);
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i],sum[i]=sum[i-1]+a[i];
	int q;
	cin>>q;
	while(q--){
		memset(tree,0xcf,sizeof(tree));
		memset(tg,0xcf,sizeof(tg));
		int L,R;cin>>L>>R;
		for(int len=L;len<=R;len++){
			for(int i=1;i<=n-len+1;i++){
				int l=i,r=i+len-1;
				int val=sum[r]-sum[l-1];
				modify(1,1,n,l,r,val);
			}
		}
		unsigned long long ans=0;
//		if(mx==1){
//			for(unsigned long long i=1;i<=n;i++){
//				ans^=(u+nsigned long long)(i*a[i]);
//			}
//			cout<<ans<<'\n';
//			continue;
//		}
		for(unsigned long long i=1;i<=n;i++){
				long long x=query(1,1,n,i);
				//if(x<0) x=x+(1ll<<63);
				ans^=(unsigned long long)(i*x);
		}
		cout<<ans<<'\n';
	}
	return 0;
}
