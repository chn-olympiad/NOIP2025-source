#include<bits/stdc++.h>
#define int long long
#define ls (p<<1)
#define rs (ls|1)
#define mid ((l+r)>>1)
using namespace std;
const int N=3010,M=998244353;
int n,_,a[N],s[N],dp[N][N],t[N<<2],la[N<<2];
unsigned int ans;
void dd(int p,int d){
	t[p]=max(t[p],d);
	la[p]=max(la[p],d);
}
void down(int p){
	if(la[p]!=-1e10)
		dd(ls,la[p]),
		dd(rs,la[p]),
		la[p]=-1e10;
}
void build(int p,int l,int r){
	t[p]=la[p]=-1e10;
	if(l==r)
		return;
	build(ls,l,mid);
	build(rs,mid+1,r);
}
void mdf(int p,int l,int r,int x,int y,int d){
	if(x<=l&&r<=y)
		return dd(p,d);
	down(p);
	if(x<=mid)
		mdf(ls,l,mid,x,y,d);
	if(y>mid)
		mdf(rs,mid+1,r,x,y,d);
}
int qry(int p,int l,int r,int x){
	if(l==r)
		return t[p];
	down(p);
	if(x<=mid)
		return qry(ls,l,mid,x);
	return qry(rs,mid+1,r,x);
}
signed main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++)
		cin>>a[i],
		s[i]=s[i-1]+a[i];
	for(int i=1;i<=n;i++){
		build(1,1,n);
		for(int l=1,r=l+i-1;r<=n;l++,r++)
			mdf(1,1,n,l,r,s[r]-s[l-1]);
		for(int j=1;j<=n;j++)
			dp[i][j]=qry(1,1,n,j);
	}
	cin>>_;
	int x,y;
	while(_--){
		cin>>x>>y;
		ans=0;
		for(int i=1;i<=n;i++){
			int k=-1e10;
			for(int j=x;j<=y;j++)
				k=max(k,dp[j][i]);
			ans^=1ull*k*i;
		}
		cout<<ans<<'\n';
	}
	return 0;
}
