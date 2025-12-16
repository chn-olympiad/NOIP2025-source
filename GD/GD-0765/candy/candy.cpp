#include<iostream>
#include<cstring>
#include<string>
#include<cstdio>
using namespace std;
const int Max=1e5+10;
int a[Max],b[Max*2],f[Max];
int cnt;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n,m;
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		long long x,y;
		cin>>x>>y;
		b[++cnt]=x,b[++cnt]=x+y;
	}
	for(int i=1;i<=cnt;i++)
	{
		if(i%2==1)	
		{
			for(int j=m;j>=b[i];j--) f[j]=max(f[j],f[j-b[i]]+1);
		}
		else
		{
			for(int j=b[i];j<=m;j++) f[j]=max(f[j],f[j-b[i]]+2);
		}
	}
	cout<<f[m];
	fclose(stdin);
	fclose(stdout);
	return 0;

} 
