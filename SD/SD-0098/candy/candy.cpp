#include <bits/stdc++.h>
#define LL long long
#define FOR(i,l,r) for(int i=(l);i<=(r);++i)
#define ROF(i,r,l) for(int i=(r);i>=(l);--i)
#define mkp make_pair
#define fr first
#define se second
#define cmin(x,y) x=min(x,y)
#define cmax(x,y) x=max(x,y)
using namespace std;
void Document() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
}
int read() {
	int s=0,t=1;char ch=getchar();
	while(!isdigit(ch)) {if(ch=='-') t=-1;ch=getchar();}
	while(isdigit(ch)) {s=(s<<3)+(s<<1)+(ch^48);ch=getchar();}
	return s*t;
}
const int N=1e5+10;
int n,a[N];
LL m,ans=0;
int main() {
	Document();
	cin>>n>>m;
	int mn=2e9;
	FOR(i,1,n) {
		a[i]=read();int b=read();
		cmin(mn,a[i]+b);
	}
	sort(a+1,a+n+1);
	LL S=0;
	LL k=m/mn;
	cmax(ans,2LL*k);
	FOR(i,1,n) {
		S+=a[i];
		LL k=(m-S)/mn;
		cmax(ans,2LL*k+i);
	}
	cout<<ans<<"\n";
	return 0;
}
