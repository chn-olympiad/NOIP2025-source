#include <bits/stdc++.h>
using namespace std;
#define ll long long 
#define ull unsigned long long
const int N=5e4+5;
ll inf=1e18;
int n,m,w[N],dl,dr,fl[N],fr[N],gl[N],gr[N];
ll qz[N],rs[N],st1[17][N];
unordered_map<ll,ull>jj;
inline ll gets1(int l,int r){
	if(l<1)l=1;
	int k=__lg(r-l+1);
	return min(st1[k][l],st1[k][r-(1<<k)+1]);
}
inline ll gets(int i,int r){
	int L=max(r-dr+1,1),R=min(r-dl+1,i);
	return qz[r]-gets1(L,R);
}
inline void solve(int l,int r,int a,int b){
	if(l>r)return;
	if(a==b){
		for(int i=l;i<=r;i++)rs[i]=gets(i,a);
		return;
	}
	int mid=l+r>>1,wz=0;
	ll ans=-inf;
	for(int i=max(a,mid);i<=b&&i<=mid+dr-1;i++){
		ll tmp=gets(mid,i);
		if(tmp>ans){
			ans=tmp;
			wz=i;
		}
	}
	rs[mid]=ans;
	solve(l,mid-1,a,wz);
	solve(mid+1,r,wz,b);
}
ull solve(int l,int r){
	if(jj.count(1ll*l*n+r))return jj[1ll*l*n+r];
	dl=l;dr=r;
	solve(1,n,dl,n);
	ull res=0;
	for(int i=1;i<=n;i++){
		ull to=i;
		to*=rs[i];
		res^=to;
	}
	return jj[1ll*l*n+r]=res;
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++)cin>>w[i],qz[i]=qz[i-1]+w[i],st1[0][i]=qz[i-1];
	for(int i=1;i<=16;i++){
		for(int j=1;j<=n;j++){
			st1[i][j]=min(st1[i-1][j],st1[i-1][j+(1<<i-1)]);
		}
	}
	cin>>m;
	while(m--){
		int l,r;
		cin>>l>>r;
		cout<<solve(l,r)<<"\n";
	}
}
