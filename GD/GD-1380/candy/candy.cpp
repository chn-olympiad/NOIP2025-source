#include<bits/stdc++.h>
#define int long long
using namespace std;

struct candy{
	int x,y;
	bool fl;
}a[100010];
int n,m;

bool cmp(candy can1,candy can2)
{
	return can1.x<can2.x;
}

signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i].x>>a[i].y;
		a[i].fl=1;
	}
	
	int minn=3e9,idx;
	for(int i=1;i<=n;i++)
	{
		if(a[i].x+a[i].y<minn)
		{
			minn=a[i].x+a[i].y;
			idx=i;
		}
	}
	swap(a[1],a[idx]);
	sort(a+2,a+n+1,cmp);
	int n1=n;
	for(int i=n1;i>=2;i--) if(a[i].x>a[1].x) n--;
	
	//_________¡ý________________________________________
	
	int ans=0;
	while((a[1].fl&&m>=a[1].x)||(!a[1].fl&&m>=a[1].y))
	{	
		a[1].fl=!a[1].fl;
		if(a[1].fl) m-=a[1].x;
		else m-=a[1].y;
		ans++;
	}
	if(!a[1].fl) cout<<ans<<endl;
	else
	{
		int res=ans;
		m+=a[1].x;
		res--;
		for(int i=2;i<=n;i++)
		{
			if(m>a[i].x)
			{
				m-=a[i].x;
				res++;
			}
		}
		cout<<max(res,ans)<<endl;
	}
	
	//_________¡ü_________________________________________
}
/*
3 15
1 7
2 3
3 1
*/
