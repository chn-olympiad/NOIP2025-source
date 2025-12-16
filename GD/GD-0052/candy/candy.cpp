#include<bits/stdc++.h>
using namespace std;
#define fo(i,a,b) for(int i=a;i<=b;++i)
#define fe(i,a,b) for(int i=a;i>=b;--i)
#define ll long long
const int N=1e5+5;
int n,x[N],y[N];
ll m;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	ll minn=1e18;
	fo(i,1,n) scanf("%d%d",&x[i],&y[i]),minn=min(minn,(ll)x[i]+y[i]);
	sort(x+1,x+n+1);
	ll s=0,ans=m/minn*2;
	fo(i,1,n)
	{
		s+=x[i];
		if(s>m) break;
		ans=max(ans,i+(m-s)/minn*2);
	}
	printf("%lld",ans);
	return 0;
}
