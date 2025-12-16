#include<bits/stdc++.h>
using namespace std;
long long n,a[50005],q,t[50005],s;
unsigned long long an;
struct node{long long x,y;}b[1025];
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
	}
	cin>>q;
	for(int i=1;i<=q;i++)
	{
		an=0;
		cin>>b[i].x>>b[i].y;
		for(int i=1;i<=n;i++)t[i]=LONG_LONG_MIN/3;
		for(int j=b[i].x;j<=b[i].y;j++)
		{
			for(int k=1;k+j-1<=n;k++)
			{
				s=0;
				for(int l=k;l<=k+j-1;l++)
				{
					s+=a[l];
				}
				for(int l=k;l<=k+j-1;l++)t[l]=max(t[l],s);
			}
		}
		for(int i=1;i<=n;i++)
		{
			an=an^(unsigned long long)(i*t[i]);
		}
		cout<<an<<'\n';
	}
	return 0;
}
