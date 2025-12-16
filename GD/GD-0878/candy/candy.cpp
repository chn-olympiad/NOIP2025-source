#include<bits/stdc++.h>
using namespace std;

const int N=100005;

int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int other,ans,a;
	long long n,m;
	ans=0;
	cin>>n>>m;
	int ji[N],ou[N],all[N];
	for(int i=1;i<=n;i++)
	{
		cin>>ji[i]>>ou[i];
		all[i]=ji[i]+ou[i];
	}
	for(int i=1;i<=n;i++)
	{
		sort(all+1,all+n+1);
		sort(ji+1,ji+n+1);
		sort(ou+1,ou+n+1);
		ans=(m/all[1])*2;
		other=m%all[1];
		if(other>0)
		{
			ans++;
			other=other-ji[i];
			a=m%all[1];
			if(a>0)
			{
				ans++;
				other=other-ji[i+1];
			}
		}
		/*while(other==0||(other<ji[1]&&other<ou[1]))
		{
			ans++;
			other=other-ji[i];
			other--;
		}*/
	}
	cout<<ans<<endl;
	return 0;
}
