#include<cstdio>
#include<algorithm>
using namespace std;
int n;
long long m,tmp,ans,mx,my;
struct C{
	long long x,y;
	bool v;
}c[100005];
bool cmp1(C a,C b){
	return a.x+a.y<b.x+b.y;
}
bool cmp2(C a,C b){
	return a.x<b.x;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d %lld",&n,&m);
	for(int i=1;i<=n;i++)scanf("%lld %lld",&c[i].x,&c[i].y);
	
	sort(c+1,c+n+1,cmp1);
	// for(int i=1;i<=n;i++)printf("%lld %lld\n",c[i].x,c[i].y);
	// printf("\n");
	c[1].v=true;
	mx=c[1].x,my=c[1].y;
	sort(c+1,c+n+1,cmp2);
	// for(int i=1;i<=n;i++)printf("%lld %lld\n",c[i].x,c[i].y);
	// printf("\n");
	for(int i=0;i<=n;i++){
		tmp+=c[i].x;
		if(tmp>m)break;
		ans=max(ans,(m-tmp)/(mx+my)*2+i);
		if(!c[i].v)ans=max(ans,(m-tmp-mx)/(mx+my)*2+i+1);
	}
	printf("%lld",ans);
	return 0;
}
