#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10; 
long long n,m,ans,minn=1e18;
long long x[N],y[N];
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
		cin>>x[i]>>y[i],minn=min(minn,x[i]+y[i]);
	sort(x+1,x+1+n);
	if(x[1]+x[2]+x[3]>minn)cout<<m/minn*2;
	else
	{
		long long sum=0,cnt=0;
		for(int i=1;i<=n;i++)
		{
			if(sum+x[i]>minn)
			{
				if(cnt<2)break;
				else ans+=cnt,m-=sum;
				sum=x[i],cnt=1;
			}
			else 
			{
				sum+=x[i],cnt++;
			}
		}
		ans+=m/minn*2;
		cout<<ans;
	}
	return 0;
}
