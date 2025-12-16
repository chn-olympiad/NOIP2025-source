#include<bits/stdc++.h>
using namespace std;
const int N=100005;
long long int n,m,ans=0,sum=0,r,mi=1e18,c[N],f;
double ave;
struct node
{
	long long x,y,z;
}a[N];
int cmp2(node p,node q)
{
    return p.x<=q.x;
}
int main()
{
	freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++) 
	{    
	    cin>>a[i].x>>a[i].y;
		a[i].z=a[i].x+a[i].y;
	    mi=min(a[i].z,mi);
	}
	ave=mi*1.00000/2*1.00000;
	r=m;
	sort(a+1,a+n+1,cmp2);
	for(int i=1;i<=n;i++)
	{
		if(a[i].x<=ave)
		{
			r-=a[i].x;
			c[i]=a[i].y;
			ans++;
			f=i;
		}
		else
		{
			c[i]=a[i].x;
		}
	}
	sum=r/mi;
	r-=sum*mi;
	sum*=2;
	ans+=sum;
	if(r+a[f].x>=mi) ans++,r-=mi;
	sort(c+1,c+n+1);
	long long j=1;
	for(;j<=n;j++)
	{
		if(c[j]<=r)
		{
			r-=c[j];
			ans++;
		}
		else break;
	}
	cout<<ans;
	return 0;
} 
//!noip@Nov29,2025:dream 
