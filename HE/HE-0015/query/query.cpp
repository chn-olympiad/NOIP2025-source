#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define ull unsigned long long
const int N=5e4+100;
const ll inf=1e16;
int n,m;
ll a[N],s[N];
ull ans;
struct qwq{
	int l,r;
}q[N];
struct seg{
	ll val[N<<2];
	void build(int rt,int l,int r){
		val[rt]=-inf;
		if(l==r)return ;
		int mid=(l+r)>>1;
		build(rt<<1,l,mid);
		build(rt<<1|1,mid+1,r);
	}
	void updata(int rt,int l,int r,int L,int R,ll x){
		if(L<=l&&r<=R){
			val[rt]=max(val[rt],x);
			return ;
		}
		int mid=(l+r)>>1;
		if(mid>=L)updata(rt<<1,l,mid,L,R,x);
		if(mid+1<=R)updata(rt<<1|1,mid+1,r,L,R,x);
	}
	ll query(int rt,int l,int r,int x){
		if(l==r)return val[rt];
		int mid=(l+r)>>1;
		if(mid>=x)return max(query(rt<<1,l,mid,x),val[rt]);
		else return max(query(rt<<1|1,mid+1,r,x),val[rt]);
	}
}st;
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=1;i<=n;i++){
		scanf("%lld",&a[i]);
		s[i]=s[i-1]+a[i];
	}
	scanf("%d",&m);
	for(int i=1;i<=m;i++){
		scanf("%d%d",&q[i].l,&q[i].r);
		st.build(1,1,n);
		for(int len=q[i].l;len<=q[i].r;len++){
			for(int j=len;j<=n;j++){
				st.updata(1,1,n,j-len+1,j,s[j]-s[j-len]);
			}
		}
		ans=0;
		for(int j=1;j<=n;j++){
			ull val=st.query(1,1,n,j);
			ans^=val*j;
		}
		printf("%llu\n",ans);
	}
}