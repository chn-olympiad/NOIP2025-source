#include<bits/stdc++.h>
using namespace std;
long long n,m,x[110000],y[110000],xy[110000],xmin,o,oo,ans,xymin,k;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	std::cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		std::cin>>x[i]>>y[i];
		xy[i]=x[i]+y[i];
		if(x[i]==y[i])
		{
			o++;
			if(i==1) xmin=x[i];
			else xmin=min(xmin,x[i]);
		}
		if(x[i]>=y[i])
		{
			oo++;
			if(i==1) xymin=xy[i];
			else if(xymin>xy[i])
			{
				xymin=min(xymin,xy[i]);
				k=i;
			}
		}
	}
	if(o==n) ans=m/xmin;
	else if(oo==n) ans=m/xymin;
	std::cout<<ans<<endl;
	return 0;
}
