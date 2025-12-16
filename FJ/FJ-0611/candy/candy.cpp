#include<bits/stdc++.h>
using namespace std;
long long a[100005],n,m,minn=1e10,ans,maxx=1e9,mm,t;
vector<long long>dp;
vector<long long>b;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++)
	{
		long long x,y;
		scanf("%lld%lld",&x,&y);
		a[i]=x;
		minn=min(minn,x+y);	
	}
	mm=m;
	sort(a+1,a+n+1);
	for(int i=1;i<=n;i++)
	{
		if(a[i]<minn/2&&t+a[i]<=m)
		{
			ans++;
			t+=a[i];
		}
		else
		{
			if(a[i]+t<=m&&(m-t)%minn>=a[i]) ans++;//f
			else if(i==1) break;//no f
			else if(i==2) 
			{
				ans=0;
				t=0;
			}
			else if((m-t)%minn+a[i-1]>=minn)
			{
				ans--;
				t=t-a[i-1]; 
			}
			break;
		}
	}
	m-=t;
	ans+=(m/minn)*2;
	//cout<<t<<" "<<ans<<" "<<m<<" "<<minn<<" "<<endl;
	printf("%lld",ans);
	return 0;
}
 
