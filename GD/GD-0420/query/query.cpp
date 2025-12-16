#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
typedef pair<ll,ll> pa;
#define lc x<<1
#define rc x<<1|1
namespace FastIO{
	inline ll read(){
		ll s=0,f=1;char c=getchar();
		while(c<'0'||c>'9'){
			if(c=='-')f=-1;
			c=getchar();
		}
		while('0'<=c&&c<='9'){
			s=(s<<1)+(s<<3)+c-'0';
			c=getchar();
		}
		return s*f;
	}
}
using FastIO::read;

const int N = 50010;
const ll inf = 0x3f3f3f3f3f3f3f;
int n,q;
ll a[N],sm[N],aa,bb;

struct info{
	int l,r;ll mx;
}b[N<<2];
void pushmx(int x,ll d){
	b[x].mx=max(b[x].mx,d);
}void pushdown(int x){
	pushmx(lc,b[x].mx);
	pushmx(rc,b[x].mx);
}
void Build(int x,int l,int r){
	b[x].l=l,b[x].r=r,b[x].mx=-inf;
	if(l==r){
		return;
	}
	int mid=l+r>>1;
	Build(lc,l,mid);
	Build(rc,mid+1,r);
}
void upd(int x,int l,int r,ll d){
	if(l<=b[x].l&&b[x].r<=r){
		pushmx(x,d);
		return;
	}int mid=b[x].l+b[x].r>>1;
	pushdown(x);
	if(l<=mid)upd(lc,l,r,d);
	if(r>mid)upd(rc,l,r,d);
}
ll query(int x,int ind){
	if(b[x].l==b[x].r)return b[x].mx;
	int mid=b[x].l+b[x].r>>1;
	pushdown(x);
	if(ind<=mid)return query(lc,ind);
	else return query(rc,ind);
}
ull ans=0;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read();
	for(int i=1;i<=n;i++)a[i]=read(),sm[i]=sm[i-1]+a[i];
	q=read();
	for(int i=1;i<=q;i++){
		ans=0;
		Build(1,1,n);
		aa=read(),bb=read();
		for(int l=1;l<=n;l++){
			for(int r=l;r<=n;r++){
				if(aa<=r-l+1&&r-l+1<=bb){
					upd(1,l,r,sm[r]-sm[l-1]);
					//cout<<"upd"<<l<<' '<<r<<' '<<sm[r]-sm[l-1]<<'\n';
				}
			}
		}
		for(ull l=1;l<=n;l++)ans^=(l*query(1,l));
		cout<<ans<<'\n';
	}
	
	
	
	
	
	
	
	return 0;
}
