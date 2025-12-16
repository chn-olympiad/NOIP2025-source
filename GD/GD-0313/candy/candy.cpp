#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

const int N=500005;

long long n,m;
long long x[N],y[N];

int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	cin>>n>>m;
	long long mins=0x7f3f3f3f3f3f3f3f;
	for(int i=1;i<=n;i++) cin>>x[i]>>y[i],mins=min(x[i]+y[i],mins);
	
	sort(x+1,x+n+1);
	
	long long ans=(m/mins)*2;
	
	for(long long i=1,sum=0;i<=n;i++)
	{
		sum+=x[i];
		ans=max(ans,i+((m-sum)/mins)*2);
	}
	
	cout<<ans;
	
	return 0;
} 
