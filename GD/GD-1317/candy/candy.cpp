#include<bits/stdc++.h>
using namespace std;
long long n,m,mi=1e18,sum,g,k,mii=1e18;
struct candy
{
	long long x,y;
}a[100010];
bool cmp(candy a,candy b)
{
	return a.x<b.x;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i].x>>a[i].y;
		if(a[i].x+a[i].y<mi) mi=min(mi,a[i].x+a[i].y);
	}
	sort(a+1,a+1+n,cmp);
	for(int i=1;i<=n;i+=2)
	{
		g=a[i].x+a[i+1].x;
		
		if(g<mi&&i+1<=n&&g<=m) sum+=2,m-=g,mii=min(mii,min(a[i].y,a[i+1].y)),k=a[i+1].x;
		else mii=min(mii,a[i].x);
	}
	sum+=m/mi*2,m%=mi;
	if(m>=mii||m+k>mi) sum++;
	cout<<sum;
	return 0;
 } 

