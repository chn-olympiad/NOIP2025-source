#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int NN=1e5+5;
int n;
ll m;
int x[NN],y[NN];
ll f[NN];
bool flag;
ll minn=1e9+5;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++)
	{
		scanf("%d%d",&x[i],&y[i]);
		if(x[i]!=y[i]) flag=1;
		if(minn>x[i]) minn=x[i];
	}
	if(flag==0)
	{
		printf("%d",m/minn);
		return 0;
	}
	for(int i=1;i<=n;i++)
	{
		for(int j=m;j>=0;j--)
		{
			for(int k=1;k<=m;k++)
			{
				if((!(j>=(k/2)*(x[i]+y[i])))&&(!(j>=(k/2+1)*x[i]+(k/2)*y[i]))) break;
				if(k%2==0&&j>=(k/2)*(x[i]+y[i])) f[j]=max(f[j],f[j-(k/2)*(x[i]+y[i])]+k);
				if(k%2==1&&j>=(k/2+1)*x[i]+(k/2)*y[i]) f[j]=max(f[j],f[j-((k/2+1)*x[i]+(k/2)*y[i])]+k); 
			}
		}
	}
	printf("%lld",f[m]);
	return 0;
}

