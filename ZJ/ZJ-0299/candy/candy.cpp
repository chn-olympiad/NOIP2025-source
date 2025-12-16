#include<bits/stdc++.h>
using namespace std;
#define LL long long
LL n,i,j,k,m;
struct point{
	LL x,y;
}a[1000005];
priority_queue<LL,vector<LL>,greater<LL> > h;
LL cmp(point x,point y){
	if(x.x+x.y==y.x+y.y) return x.x>y.x;
	else return x.x+x.y<y.x+y.y;
}
LL get(LL val,LL x,LL y){
	LL tmp=val%(x+y);
	if(tmp>=x) return (val/(x+y))*2+1;
	else return (val/(x+y))*2;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(i=1;i<=n;i++)
	  scanf("%lld%lld",&a[i].x,&a[i].y);
	sort(a+1,a+n+1,cmp);
	for(i=2;i<=n;i++)
	  h.push(a[i].x);
	LL ans=0,maxx=0;
	while(1){
		maxx=max(maxx,get(m,a[1].x,a[1].y)+ans);
		if(h.empty()) break;
		m-=h.top(),ans++;h.pop();
		if(m<0) break;
	}
	printf("%lld",maxx);
	return 0;
}
