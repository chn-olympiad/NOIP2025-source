#include<bits/stdc++.h>
#define LL long long
using namespace std;
const int N=1e5+100;
int n;
LL m,x[N],y[N],cmin=1e15;
bool ck(LL u)
{
	LL minn=0;
	if(u%2==1) minn=u/2*cmin+x[1];
	else minn=u/2*cmin;
	LL sum=0,add=0;int cnt=0;
	for(int i=(u%2==1?2:1);i<=min(u-u%2,(LL)n);i+=2)
	{
		if(i==n) break;
		cnt++;
		sum+=x[i]+x[i+1];
		add=max(add,cnt*cmin-sum);
//		printf("%lld\n",sum);
	}
//	printf("%lld %lld %lld\n",add,minn-add,u);
//	int hd=(u%2==1?2:1),tl=n,cnt=0;
//	while(hd<=tl)
//	{
//		while(cmin-x[hd]<=x[tl]) tl--; 
//		if(hd>=tl) break;
//		minn-=cmin-x[hd]-x[tl];cnt++;
//		if(cnt==u/2) break;
//		hd++;
//	}
	return minn-add<=m;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
    scanf("%d%lld",&n,&m);
    for(int i=1;i<=n;i++) 
    {
    	scanf("%lld%lld",&x[i],&y[i]);
    	cmin=min(cmin,x[i]+y[i]);
	}
	sort(x+1,x+1+n);
    LL l=2*(m/cmin)+(m%cmin>=x[1]),r=2*(m/cmin)+n;
    while(l<=r)
    {
    	LL mid=l+r>>1; 
    	if(ck(mid))
    	{
    		l=mid+1;
		}
		else r=mid-1;
	}
    printf("%lld",l-1);

	return 0;
}
/*
3 15
1 7
2 3
3 1
*/
