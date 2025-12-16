#include<bits/stdc++.h>
#define int long long
#define ull unsigned long long
#define mid (tr[n].l+tr[n].r>>1)
using namespace std;
const int N=50002;
int n,q,a[N],s[N],l,r;
unsigned long long ans;
struct nod{int l,r,mx,bj;}tr[N<<2];
void build(int n,int l,int r){
	tr[n].l=l,tr[n].r=r;tr[n].mx=tr[n].bj=LLONG_MIN;
	if(l==r){tr[n].mx=tr[n].bj=LLONG_MIN;return;}
	build(n<<1,l,mid),build(n<<1|1,mid+1,r);
	tr[n].mx=max(tr[n<<1].mx,tr[n<<1|1].mx);return;
}void lazy(int n){
	tr[n<<1].mx=max(tr[n<<1].mx,tr[n].bj);
	tr[n<<1|1].mx=max(tr[n<<1|1].mx,tr[n].bj);
	tr[n<<1].bj=max(tr[n<<1].bj,tr[n].bj);
	tr[n<<1|1].bj=max(tr[n<<1|1].bj,tr[n].bj);
	tr[n].bj=LLONG_MIN;return;
}void add(int n,int l,int r,int k){
	if(tr[n].l>=l&&tr[n].r<=r){
		tr[n].mx=max(tr[n].mx,k);
		tr[n].bj=max(tr[n].bj,k);return;
	}lazy(n);
	if(l<=mid) add(n<<1,l,r,k);
	if(r>mid) add(n<<1|1,l,r,k);
	tr[n].mx=max(tr[n<<1].mx,tr[n<<1|1].mx);return;
}int ask(int n,int l){
	if(tr[n].l==tr[n].r) return tr[n].mx;
	lazy(n);
	if(l<=mid) return ask(n<<1,l);
	return ask(n<<1|1,l);
}
signed main(){
	freopen("query.in","r",stdin);freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0),cout.tie(0);
	cin>>n;for(int i=1;i<=n;++i) cin>>a[i],s[i]=s[i-1]+a[i];
	cin>>q;for(int x=1;x<=q;++x){
		cin>>l>>r;build(1,1,n);
		for(int i=l;i<=r;++i){
			for(int j=1;j<=n-i+1;++j){
				add(1,j,j+i-1,s[j+i-1]-s[j-1]);
			}
		}ans=0;
		for(ull i=1;i<=n;++i) ans^=i*(ull)ask(1,i);
		cout<<ans<<'\n';
	}
	return 0;
}
