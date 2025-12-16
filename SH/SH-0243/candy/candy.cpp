#include <bits/stdc++.h>
using namespace std;
long long n,m;
long long a[100005];
bool cmp(int x,int y)
{
	if(x==0)return false;
	if(y==0)return true;
	return x<y;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	
	cin>>n>>m;
	long long minn=0,minnx=0;
	for(int i=1;i<=n;i++)
	{
		int x,y;
		cin>>x>>y;
		a[i]=x;
		if(x+y<minn||minn==0)
		{
			minn=x+y;
			minnx=x;
		}
	}
	sort(a+1,a+100000,cmp);
	
	int tip=1;
	long long ans=0;
	while(true)
	{
		if(a[tip]+a[tip+1]<minn&&m>=a[tip]+a[tip+1]&&a[tip]!=0&&a[tip+1]!=0)
		{
			m-=(a[tip]+a[tip+1]);
			tip+=2;
			ans+=2;
		}
		else
		{
			ans+=(m/minn)*2;
			m%=minn;
			if(m>=a[tip]) ans++;
			break;
		}
	}
	cout<<ans;
	return 0;
} 
