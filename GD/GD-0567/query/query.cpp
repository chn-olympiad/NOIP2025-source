#include<bits/stdc++.h>
using namespace std;
typedef unsigned long long ull;
typedef long long ll;
const int N=2e5+5;
ll n,a[N],s[N],q;
ll lz[N];
#define ls u<<1
#define rs u<<1|1
void build(int u,int L,int R){
	lz[u]=-1e18;
	if(L==R)return;
	int mid=(L+R)>>1;
	build(ls,L,mid);
	build(rs,mid+1,R);
}
void maketag(int u,ll x){
	lz[u]=max(lz[u],x);
}
void pushdown(int u){
	maketag(ls,lz[u]);
	maketag(rs,lz[u]);
	lz[u]=-1e18;
}
void upd(int u,int L,int R,int l,int r,ll x){
	if((l<=L)&&(R<=r))maketag(u,x);
	else if(!((L>r)||(l>R))){
		int mid=(L+R)>>1;
		pushdown(u);
		upd(ls,L,mid,l,r,x);
		upd(rs,mid+1,R,l,r,x);
	}
}
ll query(int u,int L,int R,int p){
	while(L<R){
		int mid=(L+R)>>1;
		pushdown(u);
		if(mid<p)L=mid+1,u=rs;
		else R=mid,u=ls;
	}
	return lz[u];
}
void solve(){
	int L,R;
	build(1,1,n);
	cin>>L>>R;
	for(int i=1;i<=n;i++){
		for(int j=i+L-1;j<=i+R-1;j++){
			if(j>n)break;
			upd(1,1,n,i,j,s[j]-s[i-1]);
		}
	}
	ull ans=0;
	for(int i=1;i<=n;i++){
		ans^=1ull*i*query(1,1,n,i);
	}
	cout<<ans<<'\n';
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		s[i]=s[i-1]+a[i];
	}
	cin>>q;
	while(q--){
		solve();
	}
	
	return 0;
}

