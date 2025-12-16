#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,q;
int a[10000001];
int tree[4000001];
int sum[1000001];
void build(int rt,int l,int r){
	if(l==r){
		tree[rt]=sum[l];
		return;
	}
	int mid=l+r>>1;
	build(rt<<1,l,mid);build(rt<<1|1,mid+1,r);
	tree[rt]=max(tree[rt<<1],tree[rt<<1|1]);
}
int sch(int rt,int l,int r,int x,int y){
	if(x<=l&&r<=y)return tree[rt];
	int mid=l+r>>1,ans=-1e18;;
	if(mid>=x)ans=sch(rt<<1,l,mid,x,y);
	if(mid<y)ans=max(ans,sch(rt<<1|1,mid+1,r,x,y));
	return ans;
}
signed main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++)cin>>a[i],sum[i]=sum[i-1]+a[i];
	cin>>q;
	build(1,1,n);
	while(q--){
		int L,R;
		cin>>L>>R;;
		unsigned long long ans=0;
		for(int i=1;i<=n;i++){
			long long maxn=-1e18;
			for(int l=max(1ll,i-R+1);l<=i;l++){
				int rr=0,ll=0;
				if(rr-l+1>R)continue;
				rr=min(l+R-1,n);
				ll=max(i,l+L-1);
				if(l+R-1<ll)continue;
				if(ll>rr)continue;
				maxn=max(maxn,sch(1,1,n,ll,rr)-sum[l-1]);
			}
			ans=ans^(unsigned long long)(i*maxn);
		}
		printf("%llu\n",ans);
	}
}
