#include <bits/stdc++.h>
using namespace std;

using ui = unsigned;
using ll = long long;
using ull = unsigned long long;
using ld = long double;
#define rep(i,l,r) for(int i=(l);i<=(r);++i)
#define per(i,l,r) for(int i=(l);i>=(r);--i)
#define repn(i,n) for(int i=0;i<(n);++i)
#define fir first
#define sec second

constexpr int N = 5e4+5;

int n,m;
ll a[N],s[N];
ll mx[16][N],mn[16][N];
ll qmx(int l,int r){
	int k=__lg(r-l+1);
	return max(mx[k][l],mx[k][r-(1<<k)+1]);
}
ll qmn(int l,int r){
	int k=__lg(r-l+1);
	return min(mn[k][l],mn[k][r-(1<<k)+1]);
}
int q[N],hd,tl;
ll vl[N];
void sol(ll a[],int l,int r){
	rep(i,l,n){
		vl[i]=max(s[i]-qmn(max(i-r,0),i-l),qmx(i,min(i+r-l,n))-s[i-l]);
	}
	hd=1,tl=0;
	per(i,n,1){
		while(hd<=tl&&q[hd]-i>=l)++hd;
		if(i>=l){
			while(hd<=tl&&vl[i]>vl[q[tl]])--tl;
			q[++tl]=i; 
		}
		a[i]=vl[q[hd]];
	}
}
ll tmp[16][N],rg[16][16][N];
ll ans[N],tt[N];

signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>n;
	rep(i,1,n)cin>>a[i],s[i]=s[i-1]+a[i];
	rep(i,0,n)mx[0][i]=mn[0][i]=s[i];
	rep(j,1,15)rep(i,0,n-(1<<j)+1){
		mx[j][i]=max(mx[j-1][i],mx[j-1][i+(1<<j-1)]);
		mn[j][i]=min(mn[j-1][i],mn[j-1][i+(1<<j-1)]);
	}
	int lg=0;while((1<<lg)<=n)++lg;
	repn(i,lg)sol(tmp[i],1<<i,1<<i+1);
	repn(i,lg){
		copy_n(tmp[i]+1,n,rg[i][i]+1);
		rep(j,i+1,lg-1){
			rep(k,1,n)rg[i][j][k]=max(rg[i][j-1][k],tmp[j][k]);
		}
	}
	cin>>m;
	while(m--){
		int l,r;cin>>l>>r;
		int bl=__lg(l),br=__lg(r);
		if(bl==br){
			sol(ans,l,r);
		}
		else{
			sol(ans,l,1<<bl+1);
			sol(tt,1<<br,r);
			rep(i,1,n)ans[i]=max(ans[i],tt[i]);
			if(bl+1<br){
				rep(i,1,n)ans[i]=max(ans[i],rg[bl+1][br-1][i]);
			}
		}
		ull xs=0;
		rep(i,1,n)xs^=ull(i*ans[i]);
		cout<<xs<<'\n';
//		rep(i,1,n)cerr<<ans[i]<<' ';cerr<<'\n';
	}
}
