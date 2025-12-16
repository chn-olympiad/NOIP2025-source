#include<bits/stdc++.h>
using namespace std;
const int MN=100005;
int n;
long long m,w2,w1,a[MN];
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	w2=w1=m+1;
	for(int i=1;i<=n;i++)
	{
		long long x,y;
		scanf("%lld%lld",&x,&y);
		w2=min(w2,x+y);
		a[i]=x;
	}
	sort(a+1,a+n+1);
	long long ans=m/w2*2,s=0;
	for(int i=1;i<=n;i++)
	{
		s+=a[i];
		if(s>m)
			break;
		ans=max(ans,i+(m-s)/w2*2);
	}
	printf("%lld\n",ans);
	return 0;
}