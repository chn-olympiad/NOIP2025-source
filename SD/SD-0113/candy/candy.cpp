//SD-0113lzt 
#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e6+10;
int n,cnt,ans,M;
double m;
struct node{
	double val;
	int id;
}a[N];
bool cmp(node x,node y)
{
	return x.val<y.val;
}
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>n>>M;
	m=M;
	for(int i=1,x,y;i<=n;i++)
	{
		cin>>x>>y;
		cnt++;
		a[cnt].val=x*1.0,a[cnt].id=0;
		cnt++;
		a[cnt].val=(x+y)*1.0/2.0,a[cnt].id=1;		
	}
	sort(a+1,a+cnt+1,cmp);
//	int pos=0;//
	for(int i=1;i<=cnt;i++)
	{
		if(a[i].id==1) 
		{
			ans+=2*(m/(a[i].val*2));
//			if(m/(int)(a[i].val*2)>0) pos=i;//
//			m=m%(a[i].val*2);
			m-=2*(m/(a[i].val*2))*a[i].val;
		}
		else
		{
			if((m*1.0)>=a[i].val) 
			{
				ans++;
				m-=a[i].val;
//				pos=i;//
			}
		}
	}
	cout<<ans<<'\n';
//	cout<<a[pos].id<<'\n';//
	return 0;
} 
