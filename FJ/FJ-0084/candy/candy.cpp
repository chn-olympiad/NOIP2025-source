#include <bits/stdc++.h>
#define fr(x)\
	freopen(#x".in","r",stdin);\
	freopen(#x".out","w",stdout);

using std::cin;
typedef long long ll;
constexpr int N=1e5+114;
int n;
ll m,a[N],b[N],c[N],s[N];

void Main()
{
	cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>a[i]>>b[i],c[i]=a[i]+b[i];
	ll v=*std::min_element(c+1,c+n+1);
	std::sort(a+1,a+n+1);
	ll ans=m/v*2;
	for(int i=1;i<=n;i++)
	{
		a[i]+=a[i-1];
		ans=std::max(ans,i+(m-a[i])/v*2);
	}
	printf("%lld\n",ans);
}

int main()
{
	fr(candy)
	cin.tie(nullptr)->sync_with_stdio(false);
	int T=1;
	// cin>>T;
	while(T--)Main();
	return 0;
}
