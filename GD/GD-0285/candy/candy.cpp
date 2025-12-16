#include<bits/stdc++.h>
#define int long long
using namespace std; 
typedef long long LL;
const int N=2e5+5;

int n,m;
int x[N],y[N];

struct qwq{
	int a,b;
}e[N];
bool cmp(const qwq &o,const qwq &p){
	return o.a<p.a;
}
int zans=0;

signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout); 
	
	scanf("%lld%lld",&n,&m);
	int mn=1e18;
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&x[i],&y[i]);
		if(x[i]+y[i]<mn) mn=x[i]+y[i];
	}
	
	for(int i=1;i<=n;i++) e[i].a=x[i],e[i].b=y[i];
	sort(e+1,e+n+1,cmp);
	
	for(int i=0;i<=n;i++){
		m-=e[i].a;
		if(m<0) break; 
		zans=max(zans,i+m/mn*2);
	}
	printf("%lld",zans);
	return 0;
}
