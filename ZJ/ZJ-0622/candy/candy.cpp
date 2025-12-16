#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,m,ans,b[100010],k;
struct node{
	int x,y,cost;
}a[100010];
inline bool cmp(node p,node q)
{
	return p.cost<q.cost;
}
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for (int i=1;i<=n;i++)
	{
	  cin>>a[i].x>>a[i].y;	
	  a[i].cost=a[i].x+a[i].y;
	  b[i]=a[i].x;	
	}
	sort(b+1,b+1+n);
	sort(a+1,a+1+n,cmp);
	k=1;
	while (b[k]*2<=a[1].cost && k<=n)
	{
		if (m>=b[k])
		{
			m-=b[k];
			k++;
			ans++;	
		}
		else break;
	}
	ans=ans+m/a[1].cost*2;
	m=m-m/a[1].cost*a[1].cost;
	if (m+b[k-1]>=a[1].cost) ans++;
	cout<<ans;
//	for (int i=1;i<=n;i++)
//	  cout<<b[i]<<" ";
//	cout<<endl;
//	for (int i=1;i<=n;i++)
//	  cout<<a[i].x<<" "<<a[i].y<<" "<<a[i].cost<<endl;
}
/*
3 15
1 7
2 3
3 1
*/
