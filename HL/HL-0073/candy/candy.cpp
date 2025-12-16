#include <iostream>
#include <cstdio>
#include <algorithm>
using namespace std;
const int nmax=1e5+10;
int n,num[nmax],ans=0;
long long m,x[nmax],y[nmax];
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d",&n);
	scanf("%lld",&m);	
	for(int i=1;i<=n;i++)
	{
		scanf("%lld",&x[i]);
		scanf("%lld",&y[i]);			
	}
	sort(x+1,x+n+1);
	ans=m/x[1];
	printf("%d",ans);
	return 0;
}