#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define rep(i,x,y) for(register int i=x;i<=(int)y;++i)
#define rep1(i,x,y) for(register int i=x;i>=(int)y;--i)
#define pb push_back
void in(int &x) {
	x=false;
	char c=getchar();
	int f=1;
	while(c>'9'||c<'0') {
		if(c=='-') f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9') {
		x=x*10+c-'0';
		c=getchar();
	}
	x*=f;
}
int T=1;
const int N=1e5+10,inf=1e9;
int n;
int m;
int a[N]; 
#define ull unsigned long long
vector<pair<int,int>>qy[N];
int bl[N];
int len,l1[N],r1[N];
int val[N],val1[N],val3[N];
ull ans[N];
pair<int,int>q[N];
int hh,tt;
void solve() {
	in(n);
	rep(i,1,n) in(a[i]),a[i]+=a[i-1];
	in(m);
	len=n/sqrt(m);
	rep(i,1,n) bl[i]=(i-1)/len+1;
	rep(i,1,m) {
		int l,r;
		in(l),in(r);
		l1[i]=l,r1[i]=r;
		qy[bl[l]].pb({r,i});
	}
	rep(i,1,bl[n]) {
		sort(qy[i].begin(),qy[i].end());
	}
	int cnt=0,cnt1=0;
	rep(i,1,bl[n]) {
		rep(j,1,n) val[j]=-inf;
		for(auto to:qy[i]) {
			int l=l1[to.second],r=r1[to.second];
			int L=min(n,i*len),R=L-1;
			if(r-l+1<=len) {
				rep(j,1,n) val3[j]=-inf;
				rep(j,l,r) {
					hh=1,tt=0;
					rep(x,1,n) {
						cnt++;
						if(x+j-1<=n){
							int s=a[x+j-1]-a[x-1];
							while(hh<=tt&&q[tt].first<s) {
								--tt;
							}
							q[++tt]={s,x};
						}
						while(hh<=tt&&x-q[hh].second+1>j) {
							++hh;
						}
						val3[x]=max(val3[x],q[hh].first);
					}
				}
				rep(j,1,n) {
					ans[to.second]=ans[to.second]^((1ull*j*val3[j]));
				}
			}else {
				int ip=L;
				rep(j,1,n) val1[j]=-inf;
				while(R<r) {
					R++;
					hh=1,tt=0;
					rep(x,1,n) {
						cnt1++;
						if(x+R-1<=n){
							int s=a[x+R-1]-a[x-1];
							while(hh<=tt&&q[tt].first<s) {
								--tt;
							}
							q[++tt]={s,x};
						}
						while(hh<=tt&&x-q[hh].second+1>R) {
							++hh;
						}
						val[x]=max(val[x],q[hh].first);
					}
				}
				while(ip>l) {
					ip--;
					hh=1,tt=0;
					rep(x,1,n) {
						if(x+ip-1<=n){
							int s=a[x+ip-1]-a[x-1];
							while(hh<=tt&&q[tt].first<s) {
								--tt;
							}
							q[++tt]={s,x};
						}
						while(hh<=tt&&x-q[hh].second+1>ip) {
							++hh;
						}
						val1[x]=max(val1[x],q[hh].first);
					}
				}
				rep(j,1,n) {
					int d=max(val[j],val1[j]);
					ans[to.second]=ans[to.second]^(1ull*j*d);
				}
			}
		}
	}
	rep(i,1,m) printf("%llu\n",ans[i]);
}
signed main() {
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	while(T--) {
		solve();
	}
	return false;
}

