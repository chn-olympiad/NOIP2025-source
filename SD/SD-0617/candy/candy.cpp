#include<bits/stdc++.h>
#define fi first
#define se second
using namespace std;
using ll=long long;
using i128=__int128;
using pii=pair<int,int>;
using ull=unsigned long long;
bool f1;
inline void read(int &a){
	a=0;register char c=getchar();bool ff=0;
	while(c<'0'||'9'<c){if(c=='-') ff=1;c=getchar();}
	while('0'<=c&&c<='9'){a=(a<<3)+(a<<1)+(c^48);c=getchar();}
	if(ff) a=-a;
}
inline void read(ll &a){
	a=0;register char c=getchar();bool ff=0;
	while(c<'0'||'9'<c){if(c=='-') ff=1;c=getchar();}
	while('0'<=c&&c<='9'){a=(a<<3)+(a<<1)+(c^48);c=getchar();}
	if(ff) a=-a;
}
namespace SHEEP{
	const int N=1e5+5;
	int n;
	ll a[N][2],m;
	ll p[N];
	void solve(){
		read(n);read(m);
		for(int i=1;i<=n;i++){read(a[i][0]);read(a[i][1]);}
		ll pmin=a[1][0]+a[1][1];
		for(int i=1;i<=n;i++) pmin=min(pmin,a[i][0]+a[i][1]);
		for(int i=1;i<=n;i++) p[i]=a[i][0];
		sort(p+1,p+n+1);p[0]=0;
		for(int i=1;i<=n;i++) p[i]+=p[i-1];
		ll ans=0;
		for(int i=0;i<=n;i++) if(p[i]<=m){
			ans=max(ans,(m-p[i])/pmin*2+i);
		}
		printf("%lld\n",ans); 
	}
}
bool f2;
int main(){
//	int _=clock();
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int T=1;
//	read(T);
	while(T--) SHEEP::solve();
//	cerr<<((&f2)-(&f1))/1024.0/1024.0<<endl;
//	cerr<<clock()-_<<endl; 
	return 0;
}
//最简单的一集 
