#include<bits/stdc++.h>
using namespace std;
int n,m,v[100010][2],ans=0;
void s(int money,int wz,int a)
{
	bool f=0;
	if(wz>n)
	{
		ans=max(a,ans);
		return;
	}
	while(1)
	{
		s(money,wz+1,a);
		money-=v[wz][f];
		if(money<0)break;
		a++;
		f=!f;
	}
	ans=max(a,ans);
	return;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>v[i][0]>>v[i][1];
		if(v[i][0]>m)
		{
			i--;
			n--;
		}
	}
	s(m,1,0);
	cout<<ans;
	return 0;
}
