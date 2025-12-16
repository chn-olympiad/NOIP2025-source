#include<bits/stdc++.h>
using namespace std;
#define Int long long
const int N=1e5+10;
Int n,m,ans,val,res;
struct ele{
	Int x,y;
}a[N];
bool cmp1(ele x,ele y) {return x.x+x.y<y.x+y.y;}
bool cmp2(ele x,ele y) {return x.x<y.x;}
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(Int i=1;i<=n;i++)
	{
		Int x,y;
		scanf("%lld%lld",&x,&y);
		a[i]=(ele){x,y};
	}
	sort(a+1,a+1+n,cmp1);
	val=a[1].x+a[1].y,ans=(m/val)*2,res=m-val*ans/2;
	sort(a+1,a+1+n,cmp2);
	for(Int i=1,Ans=ans;i<=n;i++)
	{
		if(res<a[i].x) Ans-=2,res+=val;
		res-=a[i].x,Ans++;
		ans=max(ans,Ans);
	}
	printf("%lld",ans);
	return 0;
}
