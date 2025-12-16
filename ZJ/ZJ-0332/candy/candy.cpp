#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m;
struct node
{
	int x,y;
}e[100005];
int ans;
bool cmp(node x,node y)
{
	if(x.x==y.x) return x.y<y.y;
	return x.x<y.x;
}
int a[100005],cnt;
signed main()
{
//	system("fc candy.out candy7.ans");
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>e[i].x>>e[i].y;
	sort(e+1,e+n+1,cmp);
	int ans1=e[1].x+e[1].y,ans2=1;
	for(int i=2;i<=n;i++)
		if(e[i].x+e[i].y<ans1)
			ans1=e[i].x+e[i].y,ans2=i;
//	for(int i=1;i<=n;i++)
//	{
//		cout<<e[i].x<<" "<<e[i].y<<'\n';
//	}
//	cout<<e[ans2].x<<" "<<e[ans2].y<<'\n';
	int sum=ans1/2;
	int qwq=0;
	for(int i=1;i<=n;i++)
	{
		int qwer=i-1;
		if(qwer==ans2) qwer--;
		if(m>=e[i].x&&e[i].x<=sum)
		{
			qwq=i;
			if(i!=ans2)
			{
				m-=e[i].x;
				ans++;
			}
		}
		else break;
	}
	ans=ans+m/ans1*2;
	m%=ans1;
	for(int i=qwq;i>=1;i--)
	{
		if(i==ans2) continue;
		if(m+e[i].x>=ans1)
		{
			m+=e[i].x;
			m-=ans1;
			ans++;
			a[++cnt]=e[i].x;
		}
	}
	for(int i=qwq+1;i<=n;i++)
		if(i!=ans2)
			a[++cnt]=e[i].x;
	a[++cnt]=e[ans2].x;
	sort(a+1,a+cnt+1);
	for(int i=1;i<=cnt;i++)
	{
		if(m>=a[i])
		{
			m-=a[i];
			ans++;
		}
		else break;
	}
	cout<<ans;
	return 0;
}
