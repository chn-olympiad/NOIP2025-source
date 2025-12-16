#include<bits/stdc++.h>
#define ull unsigned long long
#define ll long long
using namespace std;
const int N=5e4+10;
int n,q,l,r;
ll a[N*2],k[N];
ll sum[N*2];
ll tr[N<<2],laz[N<<2];
void pd(int l,int r,int p){
	int m=(l+r)>>1;
	tr[p*2]=max(tr[p*2],laz[p]);
	tr[p*2+1]=max(tr[p*2+1],laz[p]);
	laz[p*2]=max(laz[p*2],laz[p]);
	laz[p*2+1]=max(laz[p*2+1],laz[p]);
	laz[p]=-0x3f3f3f3f3f3f3f3f;
	return ;
}
void upd(int l,int r,int askl,int askr,ll x,int p){
	if(askl<=l&&askr>=r) {
		tr[p]=max(tr[p],x);
		laz[p]=max(laz[p],x);
		return ;
	}
	pd(l,r,p);
	int m=(l+r)>>1;
	if(askl<=m) upd(l,m,askl,askr,x,p*2);
	if(askr>m) upd(m+1,r,askl,askr,x,p*2+1);
}
ll ask(int l,int r,int askl,int askr,int p){
	if(askl<=l&&askr>=r) return tr[p];
	pd(l,r,p);
	int m=(l+r)>>1;
	ll res=-0x3f3f3f3f3f3f3f3f;
	if(askl<=m) res=max(res,ask(l,m,askl,askr,p*2));
	if(askr>m) res=max(res,ask(m+1,r,askl,askr,p*2+1));
	return res;
}
void solve(){
	memset(tr,-0x3f,sizeof(tr));
	memset(laz,-0x3f,sizeof(laz));
	for(int i=l;i<=r;i++){
		for(int j=1;j+i-1<=n;j++){
			ll now=sum[j+i-1]-sum[j-1];
			upd(1,n,j,j+i-1,now,1);
		}
	}
	ull res=0;
	for(int i=1;i<=n;i++) k[i]=ask(1,n,i,i,1);
	for(int i=1;i<=n;i++){
		res^=(ull)(k[i]*i);
	}
	cout<<res<<'\n';
	/*for(int i=1;i<=n;i++) cout<<k[i]<<' ';
	cout<<'\n';*/
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>n;
	memset(a,-0x3f,sizeof(a));
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n*2;i++) sum[i]=sum[i-1]+a[i];
	cin>>q;
	while(q--){
		cin>>l>>r;
		solve();
	}
	return 0;
}
