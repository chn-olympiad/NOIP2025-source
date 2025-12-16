#include<bits/stdc++.h>
using namespace std;
long long n,m,ans;
struct candy
{
	int a;
	int b;
	int c;	
}can[100006];
bool cmp(candy a,candy b)
{
	return a.c<b.c;
}
bool cmp1(candy aa,candy b)
{
	return aa.a<b.a;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>can[i].a>>can[i].b;
		can[i].c=can[i].a+can[i].b;
	}
	sort(can+1,can+1+n,cmp);
	ans+=2*(m/can[1].c);
	m=m%can[1].c;
	sort(can+1,can+1+n,cmp1);
	for(int i=1;i<=n && can[i].a<=m;i++)
	{
		ans++;
		m-=can[i].a;
	}
	cout<<ans;
	return 0;
}
