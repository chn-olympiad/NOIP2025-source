#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e4+5,N1=3005;
int n,a[N],sum[N],q,w[N1][N1];
struct xds{
	struct tree{
		int l,r,mx;
	}t[N1<<2];
	#define ls p<<1
	#define rs p<<1|1
	void build(int p,int l,int r,int len){
		t[p].l=l,t[p].r=r;
		if(l==r){
			if(l-len<0)
				t[p].mx=-1e18;
			else
				t[p].mx=sum[l]-sum[l-len];
			return;
		}
		int mid=l+r>>1;
		build(ls,l,mid,len);
		build(rs,mid+1,r,len);
		t[p].mx=max(t[ls].mx,t[rs].mx); 
	}
	int query(int p,int l,int r){
		if(l<=t[p].l&&t[p].r<=r)
			return t[p].mx;
		int mid=t[p].l+t[p].r>>1,maxx=-1e18;
		if(l<=mid)
			maxx=max(maxx,query(ls,l,r));
		if(r>mid)
			maxx=max(maxx,query(rs,l,r));
		return maxx;	
	}
}t[N1];
signed main() {
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++)
		cin>>a[i],sum[i]=sum[i-1]+a[i];
	for(int i=1;i<=n;i++)
		t[i].build(1,1,n,i);
	for(int i=1;i<=n;i++){
		for(int j=1;j<=n;j++)
			w[i][j]=t[j].query(1,i,i+j-1);
	}
	cin>>q;
	while(q--){
		int ll,rr;
		cin>>ll>>rr;
		unsigned long long ans=0;
		for(int i=1;i<=n;i++){
//			cout<<i<<' '<<ll<<' '<<rr<<'\n'; 
			int k=-1e18;
			for(int j=ll;j<=rr;j++)
				k=max(k,w[i][j]);
			ans^=i*k;
		}
		cout<<ans<<'\n';
	} 
	return 0;
}


