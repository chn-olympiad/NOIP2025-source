#include<bits/stdc++.h>
#define int long long
#define uint unsigned long long
using namespace std;
const int N=50005,inf=0x3f3f3f3f3f3f3f;
int n,q,a[N],sum[N];
struct node{
	int mx,laz;
}t[N<<3];
#define lo (nw<<1)
#define ro (nw<<1|1)
#define md ((l+r)>>1)
void update(int nw){
	t[nw].mx=max(t[lo].mx,t[ro].mx);
}
void mkpl(int nw,int k){
	t[nw].laz=max(t[nw].laz,k);
	t[nw].mx=max(t[nw].mx,k);
}
void pushdown(int nw){
	if(t[nw].laz!=-inf){
		mkpl(lo,t[nw].laz);
		mkpl(ro,t[nw].laz);
		t[nw].laz=-inf;
	}
}
void build(int nw,int l,int r){
	t[nw].laz=-inf;
	if(l==r){
		t[nw].mx=-inf;
		return ;
	}
	build(lo,l,md);
	build(ro,md+1,r);
	update(nw);
}
void add(int nw,int l,int r,int x,int y,int k){
	if(x<=l&&r<=y){
		mkpl(nw,k);
		return ;
	}
	pushdown(nw);
	if(x<=md) add(lo,l,md,x,y,k);
	if(y>md) add(ro,md+1,r,x,y,k);
	update(nw);
}
int ask(int nw,int l,int r,int x){
	if(l==r) return t[nw].mx;
	pushdown(nw);
	if(x<=md) return ask(lo,l,md,x);
	else return ask(ro,md+1,r,x);
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	std::ios::sync_with_stdio(0),cin.tie(0);
	cin>>n;
	for(int i=1;i<=n;++i){
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	}
	cin>>q;
	while(q--){
		int ll,rr;
		cin>>ll>>rr;
			build(1,1,n);
			for(int len=ll;len<=rr;++len){
				for(int i=1;i+len-1<=n;++i){
					add(1,1,n,i,i+len-1,sum[i+len-1]-sum[i-1]);
				}
			}
			uint ans=0;
			for(int i=1;i<=n;++i){
				ans=ans^(1ull*i*ask(1,1,n,i));
			}
			cout<<ans<<"\n";
	}
	return 0;
}
/*
Oh
Can I get 1= ?
I at most can get 100+28+16+45=199
hope the computer of CCF can help me.
this year is too hard
return whk;
RP++

luogu uid 925129
lzdll
*/
