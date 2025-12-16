#include<bits/stdc++.h>
#define int long long
#define inl inline
#define fst ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
#define fp(s) string sssss=s;freopen((sssss+".in").c_str(),"r",stdin);freopen((sssss+".out").c_str(),"w",stdout);
#define INF 1e16
#define rep(i,x,y) for(int i=x;i<=(y);++i)
#define per(i,x,y) for(int i=x;i>=(y);--i)
#define ull unsigned long long
using namespace std;
const int N=5e4+5,M=25;
int a[N],mn[N][M],sum[N];
inl int query(int l,int r){
	if(l>r) return INF;
	int len=__lg(r-l+1);
	return min(mn[l][len],mn[r-(1ll<<len)+1][len]);
}
signed main(){
	fp("query");
	fst;
	int n,q;
	cin>>n;
	rep(i,1,n) cin>>a[i];
	rep(i,1,n) sum[i]=sum[i-1]+a[i];
	rep(i,0,n) mn[i][0]=sum[i];
	rep(j,1,__lg(n+1))
		rep(i,0,n) mn[i][j]=min(mn[i][j-1],mn[i+(1ll<<j-1)][j-1]);
	cin>>q;
	rep(i,1,q){
		int l,r;
		ull ans=0;
		cin>>l>>r;
		rep(i,1,n){
			int mx=-INF;
			rep(pr,i,n) mx=max(mx,sum[pr]-query(max(0ll,pr-r),min(i-1,pr-l)));
//			cout<<mx<<' '<<i<<endl;
			ans^=(ull)mx*i;
		}
		cout<<ans<<endl;
	}
	return 0;
} 
