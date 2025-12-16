#include<bits/stdc++.h>
using namespace std;
long long n,m,ans1,ans2,minn=1e+18,mi;
struct candy{
	long long x;
	long long y;
	long long sum;
}a[100005];
bool cmp1(candy a,candy b)
{
	return a.x<b.x;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;++i)
	{
		cin>>a[i].x>>a[i].y;
		a[i].sum=a[i].x+a[i].y;
	} 
	sort(a+1,a+n+1,cmp1);
	for(int i=1;i<=n;++i)
	{
		if(a[i].sum<minn)
		{
			minn=a[i].sum;
			mi=i;
		}
	} 
	for(int i=1;;++i)
	{
		if(a[i].x>floor(a[mi].sum/2))
		{
			break;
		}
		if(ans1>m)
		{
			cout<<i-1;
			return 0;
		}
		ans1+=a[i].x;
		ans2=i;
	}
	int z=1;
	if(ans2>mi) z=2;
	while(1)
	{
	    if(z==1)
	    {
	    	if(ans1>m)
	    	{
	    		ans2--;
	    		break;
			}
			ans1+=a[mi].x;
	    	z++;
	    	ans2++;
	    	continue;
		}
		if(z==2)
		{
			if(ans1>m)
	    	{
	    		ans2--;
	    		break;
			}
			ans1+=a[mi].y;
	    	z=1;
	    	ans2++;
	    	continue;
		}
	}
    cout<<ans2;
	return 0;
}
