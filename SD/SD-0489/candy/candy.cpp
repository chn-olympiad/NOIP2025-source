#include<iostream>
#include<algorithm>
using namespace std;
int n,t,cnt,ti,tc;
long long a[100010],x[100010],y[100010],m,mx,mz,js,xi;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++)
	{
		scanf("%lld%lld",&x[i],&y[i]);
		a[i]=x[i]+y[i];
	}
	sort(a+1,a+n+1);
	sort(x+1,x+n+1);
	mx=m/a[1];
	mz=m%a[1];
	xi=1;
	while(xi<n)
	{
		while((cnt<=mz)&&(xi<=n))
		{
			ti=1;
			cnt=cnt+x[xi];
			if((xi>=n)&&(cnt<=mz))
			{
				js=n;
				tc=1;
				break;
			}
			xi++;
		}
		if(tc==1)
		{
			break;
		}
		if(ti==1)
		{
			xi--;
			ti=0;
			cnt=cnt-x[xi];
		}
		if((x[xi]+x[xi+1]<=a[1]+mz-cnt)&&(mx>=1)&&(xi<n))
		{
			mz=mz+a[1];
			mx--;
		}
		else
		{
			js=xi-1;
			break;
		}
	}
	printf("%lld",js+mx*2);
	fclose(stdin);
	fclose(stdout);
	return 0;
}
