#include <bits/stdc++.h>
#define int long long
using namespace std;
const int inf=0x1f1f1f1f1f1f1f1fll;
int n,m,p,mn=inf,ans;
int a[100020],b[100020];
int c[100020];
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		scanf("%lld%lld",&a[i],&b[i]);
		if(a[i]+b[i]<mn) mn=a[i]+b[i];
	}
	memcpy(c,a,sizeof(c));
	sort(c+1,c+n+1);
	ans=2*(m/mn);
	for(int i=1;i<=n;i++)
	{
		if(c[i-1]+c[i]>=mn) break;
		if(m<c[i]) break;
		m-=c[i];
		ans=max(ans,i+2*(m/mn));
	}
	cout<<ans;
}
