#include<bits/stdc++.h>
using namespace std;
bool t;
int a[50001];
int main()
{
		freopen("query.in","r",stdin);
	freopen("query.out","w",stdout); 
	int n,m;
	cin>>n;
	for(int i=1;i<=n;i++)
	cin>>a[i];
	cin>>m;
	for(int i=1;i<=m;i++)
	{
		int a,b;
		cin>>a>>b;
		if(a!=1 || b!=1)
		t=1;
	}
	if(!t)
	{
		int sum=0;
		for(int i=1;i<=n;i++)
		{
			if(a[i]<0)
			a[i]=pow(2,64)+a[i];
			sum^=a[i];
			sum%=(int)pow(2,64);
		}
		cout<<sum<<endl;
	}
}
