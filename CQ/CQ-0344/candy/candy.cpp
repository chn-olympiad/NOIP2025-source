#include<bits/stdc++.h>
using namespace std;
struct tg{
	long long x,y;
}tgd[100005];
int cmp(tg p1,tg p2){
	return p1.x<p2.x;
}
int main(){
	long long n,m,zx=INT_MAX,ans;
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=0;i<n;i++){
		scanf("%lld%lld",&tgd[i].x,&tgd[i].y);
		zx=min(zx,tgd[i].x+tgd[i].y);
	}
	sort(tgd,tgd+n,cmp);
	ans=m/zx*2;
	for(int i=0;i<n&&m-tgd[i].x>=0;i++){
		m-=tgd[i].x;
		ans=max(ans,m/zx*2+i+1);
	}
	printf("%lld",ans);
	return 0;
}
