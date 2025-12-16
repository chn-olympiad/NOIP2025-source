#include<bits/stdc++.h>
using namespace std;
long long a,b,as[100001],bs[100001],c,out;

int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>a>>b;c=1e18;
	for(int i=1;i<=a;i++)
	{
		cin>>as[i]>>bs[i];
		c=min(as[i]+bs[i],c);
	}
	sort(as+1,as+a+1);
	out=b/c*2;
	for(int i=1;i<=a;i++)
	{
		b-=as[i];
		if(b<0)break;
		out=max(out,i+b/c*2);
	}
	cout<<out;
	return 0;
}
