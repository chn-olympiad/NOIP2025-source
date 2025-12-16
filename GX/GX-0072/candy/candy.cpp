#include <cstdio>
#include <algorithm>

using namespace std;

const int N=1e5+1;

int candy[N];
int n,canmin=2e9+10;
long long m,ans;

int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	scanf("%d %lld",&n,&m);
	for(int i=0,x,y;i<n;++i)
	{
		scanf("%d %d",&x,&y);
		candy[i]=x;
		canmin=min(canmin,x+y);
	}	
	sort(candy,candy+n);	
	int i;
	for(i=0;i<n&&candy[i]*2<canmin&&m>=candy[i];++i)
	{
		++ans;
		m-=candy[i];
	}
	ans+=2*(m/canmin);
	m-=(m/canmin)*canmin;
	if(i<n&&candy[i]<=m)
	++ans,m-=candy[i];
	if(i+1<n&&candy[i+1]<=m)
	++ans,m-=candy[i+1];
	printf("%lld\n",ans);
}
