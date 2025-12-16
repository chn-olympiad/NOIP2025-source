#include<bits/stdc++.h>
using namespace std;
long long n,m,ans,u;
struct node
{
	long long r;
	long long s,t;
}a[100005];
bool cmp1(node a,node b)
{
	if(a.r==b.r) a.s<b.s;
	return a.r<b.r;
}
bool cmp2(node a,node b)
{
	return a.s<b.s;
}
priority_queue<int>qe;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i].s>>a[i].t;
		a[i].r=a[i].s+a[i].t;
	}
	sort(a+1,a+n+1,cmp1);
	long long g=a[1].r;
	u=m/a[1].r;
	ans+=u*2;
	m-=u*a[1].r;
	sort(a+1,a+n+1,cmp2);
	for(int i=1;i<=n;i++)
	{
		if(m<a[i].s) 
		{
			int o=a[i].s+a[i+1].s;
			if(o<g&&i!=n-1)
			{
				m+=(g-o);
				qe.push(a[i].t);
				qe.push(a[i+1].t);
				i++;
			}
			else break;
		}
		else
		{
			ans++;
			m-=a[i].s;
			qe.push(a[i].t);
			if(qe.top()<a[i+1].s&&qe.top()<=m)
			{
				ans++;
				m-=qe.top();
				qe.pop();
			}	
		}
	}
	cout<<ans;
	return 0;
}
