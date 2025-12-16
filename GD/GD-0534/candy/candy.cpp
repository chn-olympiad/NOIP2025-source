#include <bits/stdc++.h>
using namespace std;

struct xy
{
	double x;
	int y;
};
bool cmp(const xy a,const xy b)
{
	return a.x<b.x;
}
const int maxn=1e5+5;
int n,m;
int a[maxn],b[maxn],a1[maxn];
xy aver[maxn];
long long ans=0;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for (int i=1;i<=n;i++)
	{
		cin>>a[i]>>b[i];
		a1[i]=a[i];
		aver[i].x=(a[i]+b[i])*1.0/2;
		aver[i].y=i;
	}
    sort(aver+1,aver+n+1,cmp);
    sort(a+1,a+n+1);
    
    long long last=m;
    int t=0;
    for (int i=1;i<=n;i++)
    {
        if (a[i]<=aver[1].x&&last>=a[i]&&i!=aver[1].y)
        {
        	last-=a[i];
        	ans++;
        	if (a[i]==aver[1].x)t++;
		}
	}
	long long  ti=last/aver[1].x;
	if (ti%2==1)
	{
		if (t%2==1)
		{
		    last+=aver[1].x;
		    ans--;
		    ti++;
	    }
	}
	ans+=ti;
	last-=(ti*aver[1].x);
	if (last>=a1[aver[1].y])ans++;
	
	cout<<ans<<"\n";
	return 0;
}
