#include<bits/stdc++.h>
using namespace std;
int n,m,bp1[1001000],bp2[1001000],r,f[10010000];
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout); 
	cin>>n>>m;
	for(int i=1,inn1,inn2;i<=n;i++)
	{
		cin>>inn1>>inn2;
		bp1[i]=inn1;
		bp2[i]=inn1+inn2;
	}
	for(int i=1;i<=n;i++)
	{
		for(int j=m;j>=bp1[i];j--)
		{
			f[j]=max(f[j],f[j-bp1[i]]+1); 
		}
	    /*-------
		for(int i=0;i<=m;i++)
		{
			cout<<f[i]<<" ";
		 } 
		 cout<<"\n";
		-------*/
	}
	for(int i=1;i<=n;i++)
	{
		for(int j=0;j<=m-bp2[i];j++)
		{
			f[j+bp2[i]]=max(f[j+bp2[i]],f[j]+2); 
		}
		/*-------
		for(int i=0;i<=m;i++)
		{
			cout<<f[i]<<" ";
		 } 
		 cout<<"\n";
		-------*/
	}
	cout<<f[m];
	return 0;
}
