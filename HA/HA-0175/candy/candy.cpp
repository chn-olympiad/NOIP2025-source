#include<bits/stdc++.h>
using namespace std;
int v1[100005]={0},v2[100005]={0},v[100005]={0};
unsigned long long m,n;
int a=1,b=1,c=1,ans=0;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++) 
	{
		cin>>v1[i]>>v2[i];
		v[i]=v1[i]+v2[i];
	}
	int mina=0,minb=1,minc=v[1],mind=0;
	for(int i=1;i<=n;i++)
	{
		if(minc>v[i])
		{
			mina=v1[i];
			mind=v2[i];
			minb=i;
			minc=v[i];
		}
	}
	v1[minb]++;
	sort(v1+1,v1+n+1);
	for(int i=1;i<=n;i++)
	{
		if(v1[i]*2<=minc&&(v1[i]<=mina||v1[i]<=mind))
		{
			m-=v1[i];
			ans++;
		}
		else break;
	}
	int k=(m/minc)*2;
	int l=m%minc;
	if(l>mina) ans++;
	ans=ans+k;
	cout<<ans;
	return 0;
}  
