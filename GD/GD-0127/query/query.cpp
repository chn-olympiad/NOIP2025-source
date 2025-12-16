#include<bits/stdc++.h>
#define ll long long
#define R register
#define PII pair<int,int>
#define mk(x,y) make_pair(x,y)
using namespace std;
const int N=5e4+5;const ll inf=1e12;
ll a[N],n,f[3005][3005],g[N][32],sum[N];
struct SEG{
	ll tag[N<<2];
	inline void build(int p,int l,int r){
		tag[p]=-inf;
		if(l==r){
			return;
		}
		int mid=l+r>>1;
		build(p<<1,l,mid);build(p<<1|1,mid+1,r);
	}
	inline void upd(int l,int r,int s,int t,int p,ll val){
		if(l<=s&&t<=r){
			tag[p]=max(tag[p],val);return;
		}
		int mid=s+t>>1;
		if(mid>=l)upd(l,r,s,mid,p<<1,val);
		if(mid<r)upd(l,r,mid+1,t,p<<1|1,val);
	}
	inline ll qry(int l,int r,int x,int p){
		if(l==r)return tag[p];
		int mid=l+r>>1;
		if(mid>=x)return max(tag[p],qry(l,mid,x,p<<1));
		else return max(tag[p],qry(mid+1,r,x,p<<1|1));
	}
}S;
int main(){
	freopen("query.in","r",stdin);freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>n;
	if(n<=3000){
		for(R int i=1;i<=n;++i)cin>>a[i],sum[i]=sum[i-1]+a[i];
		for(R int len=1;len<=n;++len){
			S.build(1,1,n);
			for(R int l=1;l+len-1<=n;++l){
				ll val=sum[l+len-1]-sum[l-1];
				S.upd(l,l+len-1,1,n,1,val);
			}
			for(R int i=1;i<=n;++i)f[len][i]=S.qry(1,n,i,1);
		}
		int q;cin>>q;
		while(q--){
			int l,r;cin>>l>>r;
			unsigned ll res=0;
			for(R int i=1;i<=n;++i){
				ll mx=-inf;
				for(R int j=l;j<=r;++j){
					mx=max(mx,f[j][i]);
				}
				res^=(i*mx);
			}
			cout<<res<<'\n';
		}
	}
	return 0;
}