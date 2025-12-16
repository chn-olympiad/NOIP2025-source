#include<bits/stdc++.h>
using namespace std;
#define ls p<<1
#define rs ls|1
#define mid (l+r)/2
#define ull unsigned long long
const int N=3003;
int n,a[N],q,l,r,s[N],tr[N<<2],lz[N<<2],b[N][N];
ull ans;
void down(int p){
	tr[ls]=max(tr[ls],lz[p]),tr[rs]=max(tr[rs],lz[p]);
	lz[ls]=max(lz[ls],lz[p]),lz[rs]=max(lz[rs],lz[p]);
	lz[p]=-1e9;
}
void build(int p,int l,int r){
	tr[p]=lz[p]=-1e9;
	if(l==r)return;
	build(ls,l,mid),build(rs,mid+1,r);
}
void add(int p,int l,int r,int x,int y,int z){
	if(x<=l&&r<=y){
		tr[p]=max(tr[p],z),lz[p]=max(lz[p],z);
		return;
	}
	down(p);
	if(x<=mid)add(ls,l,mid,x,y,z);
	if(y>mid)add(rs,mid+1,r,x,y,z);
	tr[p]=max(tr[ls],tr[rs]);
}
int ask(int p,int l,int r,int x){
	if(l==r)return tr[p];
	down(p);
	if(x<=mid)return ask(ls,l,mid,x);
	return ask(rs,mid+1,r,x);
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		s[i]=s[i-1]+a[i];
	}
	for(int l=1;l<=n;l++){
		build(1,1,n);
		for(int i=1;i+l-1<=n;i++)add(1,1,n,i,i+l-1,s[i+l-1]-s[i-1]);
		for(int i=1;i<=n;i++)b[i][l]=ask(1,1,n,i);
	}
	cin>>q;
	while(q--){
		cin>>l>>r;
		ans=0;
		for(int i=1;i<=n;i++){
			int t=-1e9;
			for(int j=l;j<=r;j++)t=max(t,b[i][j]);
			ans^=(ull)t*i;
		}
		cout<<ans<<'\n';
	}
}
