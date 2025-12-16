bool M1;
#include<bits/stdc++.h>
using namespace std;
#define int long long
#define IOS ios::sync_with_stdio(false),cin.tie(0),cout.tie(0)
#define END cout<<endl;return 0;
void FREOPEN()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
}
void FREOPEN_TEST()
{
	freopen("candy5.in","r",stdin);
	freopen("candy.out","w",stdout);
}
struct Node
{
	int x,y;
}a[100005],a1[100005];
bool vis[15];
int ans=0;
int n,m;
void dfs(int tot,int ans1)
{
	if(tot>m)
	{
		return;
	}
	ans=max(ans,ans1);
//	cout<<tot<<" "<<ans1<<endl;
	for(int i=0;i<n;i++)
	{
		if(vis[i])
		{
			vis[i]=0;
//			cout<<i<<endl;
			dfs(tot+a[i].y,ans1+1);
			vis[i]=1;
		}
		else
		{
			vis[i]=1;
//			cout<<i<<endl;
			dfs(tot+a[i].x,ans1+1);
			vis[i]=0;
		}
	}
	return;
}
bool cmp(Node A,Node B)
{
	return A.x<B.x;
}
void work()
{
	sort(a,a+n,cmp);
	cout<<m/a[0].x;
//	bool M2;
//	cout<<abs(&M1-&M2)/102.0/1024.0;
	return;
}
signed main()
{
	FREOPEN();
//	FREOPEN_TEST();
	IOS;
	cin>>n>>m;
	int tot1=0,tot2=0;
	int X=0,Y=0,tot=1e18;
	for(int i=0;i<n;i++)
	{
		cin>>a[i].x>>a[i].y;
		if(a[i].x+a[i].y<tot)
		{
			X=a[i].x;
			Y=a[i].y;
			tot=X+Y;
		}
		if(a[i].x==a[i].y)
		{
			tot1++;
		}
		if(a[i].x>=a[i].y)
		{
			tot2++;
		}
	}
	if(tot1==n)
	{
		work();
		END;
	}
	if(n<=10)
	{
		dfs(0,0);
		cout<<ans;
//		bool M2;
//		cout<<abs(&M1-&M2)/102.0/1024.0;
		END;
	}
	int ans=0;
	sort(a,a+n,cmp);
	if(X>=Y)
	{
//		cout<<1<<endl;
		for(int i=0;i<n;i++)
		{
			if(a[i].x<=tot/2)
			{
				ans++;
				m-=a[i].x;
			}
			else
			{
				break;
			}
		}
		ans+=m/tot*2;
		cout<<ans;
		END;
	}
	int e=m%tot;
	ans=m/tot*2;
	int i=0;
	while(true)
	{
//		cout<<e<<endl;
		if(a[i].x<=e)
		{
			e-=a[i].x;
			ans++;
		}
		else
		{
			break;
		}
		vis[i]=1;
		i=(i+1)%n;
	}
	cout<<ans+1;
//	bool M2;
//	cout<<abs(&M1-&M2)/102.0/1024.0;
	END;
}
/*
2 10
4 1
3 3
*/
