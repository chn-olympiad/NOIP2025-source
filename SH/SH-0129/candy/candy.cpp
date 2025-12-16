#include<bits/stdc++.h>
using namespace std;
long long n,m,x,y,ans=0,aans=0;
long long c1[100001],c2[100001];
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>x>>y;
		c1[i]=x;
		c2[i]=x+y;
	}
	sort(c1+1,c1+n+1);
	sort(c2+1,c2+n+1);
	for(int i=1;i<=n;i++)
	{
		if(m>=c1[i])
		{
			m-=c1[i];
			ans++;
			aans=max(aans,ans+(m/c2[1])*2);
		}
		else break;
	}
	cout<<aans<<endl;
	return 0;
}
