#include<bits/stdc++.h>
using namespace std;
unsigned long long n,m,mn=2100000000,mnx,mny,mnn,ans;
unsigned long long x[100001],y[100001],z[100001];
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++)
	{
		scanf("%d%d",&x[i],&y[i]);
		z[i]=x[i]+y[i];
		if(z[i]<mn)
		{
			mn=z[i];
			mnx=x[i];
			mny=y[i];
			mnn=i;
		}
	}
	x[mnn]=21000000000000000;
	sort(x+1,x+1+n);n--;
	for(int i=1;i<=n;i++) y[i]=y[i-1]+x[i];
	for(int i=n;i>=0;i--)
	{
		if(i%2)
		{
			if(y[i]<mn*((i+1)/2)&&y[i]<=m&&x[i]<mny)
			{
				m-=y[i];
				ans+=i;
				break;
			}
		}
		else
		{
			if(y[i]<mn*(i/2)&&y[i]<=m&&x[i]<mnx)
			{
				m-=y[i];
				ans+=i;
				break;
			}
		}
	}
//	cout<<m<<' '<<ans<<' '<<mn<<endl;
	ans+=((m-(m%mn))/mn)*2;
	m%=mn;
	if(m>=mnx) ans++;
	printf("%d",ans);
	fclose(stdin);
	fclose(stdout);
	return 0;
}
