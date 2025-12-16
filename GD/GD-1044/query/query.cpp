#include <bits/stdc++.h>
using namespace std;
#define int long long
#define lson x<<1
#define rson x<<1|1
const int N=50010;
int n,a[N],Q,sum[N],K[N],lun;
int tr[N<<2],vis[N<<2],tag[N<<2];
void pushdown(int x){
	tr[lson]=max(tr[lson],tag[x]);
	tr[rson]=max(tr[rson],tag[x]);
	tag[lson]=max(tag[lson],tag[x]);
	tag[rson]=max(tag[rson],tag[x]);
	tag[x]=-1e18;
}
void upd(int cl,int cr,int d,int x=1,int l=1,int r=n){
	if(vis[x]!=lun){
		vis[x]=lun;
		tr[x]=tag[x]=-1e18;
	}
	if(cl<=l&&r<=cr){
		tag[x]=max(tag[x],d);
		tr[x]=tag[x];
		return;
	}
	if(tag[x]!=(int)(-1e18))pushdown(x);
	int mid=(l+r)>>1;
	if(mid>=cl) upd(cl,cr,d,lson,l,mid);
	else upd(cl,cr,d,rson,mid+1,r);
	tr[x]=max(tr[lson],tr[rson]);
}
int qry(int d,int x=1,int l=1,int r=n){
	if(vis[x]!=lun){
		vis[x]=lun;
		tr[x]=tag[x]=-1e18;
	}
	if(l==r) return tr[x];
	if(tag[x]!=(int)(-1e18)) pushdown(x);
	int mid=(l+r)>>1;
	if(mid>=d) return qry(d,lson,l,mid);
	else return qry(d,rson,mid+1,r);
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i],sum[i]=sum[i-1]+a[i];
	cin>>Q;
	while(Q--){
		int L,R;
		cin>>L>>R;
		lun++;
		for(int i=1;i<=n;i++) K[i]=-1e18;
		for(int i=1;i<=n;i++){
			int maxx=-1e18;
			for(int j=min(i+R-1,n);j>=min(n+1,i+L-1);j--){
				maxx=max(maxx,sum[j]-sum[i-1]);
				K[j]=max(K[j],maxx);
//				upd(j,j,maxx);
			}
			if(i+L-1<=n){
//				upd(i,i+L-1,maxx);
				for(int j=i+L-1;j>=i;j--) K[j]=max(K[j],maxx);
			}
		}
		unsigned long long ans=0;
		for(int i=1;i<=n;i++){
//			cout<<K[i]<<' ';
			unsigned long long ret=(unsigned long long)i*K[i];
//			cout<<ret<<'\n';
			ans^=ret;
		}
		cout<<ans<<'\n';
	}
	return 0;
}
