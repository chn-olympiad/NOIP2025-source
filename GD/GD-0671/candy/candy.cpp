#include <iostream>
#include <algorithm>
#define int long long
using namespace std;
const int N=1e5+5,inf=1e18;
int n,m,ans,d[N];
struct P{
	int a,b;
	bool operator <(const P &x)const{
		return a<x.a;
	}
}p[N];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++) scanf("%lld%lld",&p[i].a,&p[i].b);
	sort(p+1,p+1+n);
	int k=inf;
	for(int i=1;i<=n;i++) {
		d[i]=d[i-1]+p[i].a;
		k=min(p[i].a+p[i].b,k);
	}
	int cnt=m/k,nowm=m-cnt*k;
	ans=cnt*2;
	for(int i=1;i<=n;i++){
		int o=(p[i].a-nowm+k-1)/k;
		o=max(o,0ll);
		cnt-=o;
		nowm+=o*k-p[i].a;
		if(cnt<0) break;
		ans=max(ans,cnt*2+i);
	}
	printf("%lld",ans);
}
