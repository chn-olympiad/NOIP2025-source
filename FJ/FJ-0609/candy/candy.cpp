#include <bits/stdc++.h>
using namespace std;
#define N 100010
#define LL long long
int n,x[N];
LL m,mintwo=0xffffff,y[N],ans=0;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		scanf("%d%lld",&x[i],&y[i]);
		y[i]+=x[i];
		if(y[i]<=mintwo)mintwo=y[i];
	}
	sort(x+1,x+n+1);
	int i=1;
	for(;i<=n;i++)
	{
		if(m>=x[i]&&x[i]*2<=mintwo)
		{
			ans++;
			m-=x[i];
		}
		else break;
	}
	ans+=(m/mintwo*2);
	m=m%mintwo;
	while(m+x[i-1]>=mintwo)
	{
		m=m+x[i-1]-mintwo;
		i--;
		ans++;
	}
	cout<<ans;
	fclose(stdin);
	fclose(stdout);
 	return 0;
}

