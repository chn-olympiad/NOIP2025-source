/*
考虑总和最小的糖果 
*/
#include <bits/stdc++.h>
#define ll long long
using namespace std;

const int MAXN=1e5+5;

int n;
ll m;
ll ans=0,k,cnt=0;

struct item{
	ll a,b;
}a[MAXN];

bool cmp(item x,item y){
	return x.a<y.a;
}//
bool cmp2(item x,item y){
	return x.a+x.b<y.a+y.b;
}//

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;++i) scanf("%lld%lld",&a[i].a,&a[i].b);
	sort(a+1,a+1+n,cmp2);k=a[1].a+a[1].b;
	sort(a+1,a+1+n,cmp);
	ans=m/k*2;
	for(int i=1;i<=n;++i){
		if(m>=a[i].a) m-=a[i].a,++cnt;
		ans=max(ans,cnt+m/k*2);
	}
	printf("%lld",ans);
	return 0;
} 
