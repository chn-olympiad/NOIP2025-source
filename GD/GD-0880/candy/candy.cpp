#include<bits/stdc++.h>
using namespace std;
int n;
long long m,ans=0;
bool cmp(int x,int y)
{
	return x<y;
}
int x[100086],y[100086];
long long z[100861];
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=0;i<n;i++)
	{
		cin>>x[i]>>y[i];
		z[i]=x[i]+y[i];
	}
	sort(z,z+n,cmp);
	sort(x,x+n,cmp);
	int l=0;
	if(m>=z[0]){
	ans+=(m/z[0])*2;
	m%=z[0];	
	}
	
	while(1)
	{
		m-=x[l++];
		if(m>=0&&l<=n)ans++;
		else break;
	}
	cout<<ans;
	return 0;
 } 
