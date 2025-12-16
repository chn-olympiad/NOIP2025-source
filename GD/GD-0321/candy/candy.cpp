#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+10,inf=1e18;
int n,m,ans;
struct node{
	int a,b;
}c[N];
bool cmp(node x,node y){
	return x.a<y.a;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf ("%lld%lld",&n,&m);int cur=inf;
	for (int i=1;i<=n;i++){
		scanf ("%lld%lld",&c[i].a,&c[i].b);
		if (c[i].a+c[i].b<cur) cur=c[i].a+c[i].b;
	}
	ans=m/cur*2;
	sort (c+1,c+n+1,cmp);
	int t=0;
	for (int i=1;i<=n;i++){
		t+=c[i].a;
		if (m-t<0) break;
		ans=max(ans,(m-t)/cur*2+i);
	}
	printf ("%lld",ans);
		
	
	
	return 0;
} 
