#include<bits/stdc++.h>
using namespace std;
long long a,as[50001],b,bs[50001],c,d;
unsigned long long out;

int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>a;
	for(int i=1;i<=a;i++)
	{
		cin>>as[i];
		bs[i]=-1e18;
	}
	cin>>b;
	for(int i=1;i<=b;i++)
	{
		cin>>c>>d;
		for(int j=1;j<=a;j++)
		{
			long long x=0;
			for(int k=j;k<=j+d-1;k++)
			{
				x+=as[k];
				if(k>=j+c-1)
				{
					for(int q=j;q<=k;q++)
					{
						bs[q]=max(bs[q],x);
					}
				}
			}
		}
		for(int j=1;j<=a;j++)
		{
			out^=(unsigned long long)j*bs[j];
		}
		cout<<out;
	}
	return 0;
}
