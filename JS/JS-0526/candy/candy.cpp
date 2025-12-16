#include <bits/stdc++.h>
using namespace std;
int n;
long long m,minn,mini,c;
const int MAXN=1e5+10;
int a[MAXN][2];
int cal(long long w,int x,int y)
{
	int z=2*(w/(x+y));
	w%=(x+y);
	if(w!=0&&w<=y)z++;
	if(w!=0&&w>y)z+=2;
	return z;
}
priority_queue<long long,vector<long long>,greater<long long>>q;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	minn=1e13;
	for(int i=0;i<n;i++)
	{
		cin>>a[i][0]>>a[i][1];
		long long ss=a[i][0]+a[i][1];
		if(ss<minn)
		{
			minn=ss;
			mini=i;
		}
	}
	long long t=min(a[mini][0],a[mini][1]);
	for(int i=0;i<n;i++)
	{
		if(i!=mini&&a[i][0]<=t)
		{
			c++;
			m-=a[i][0];
			q.push(a[i][1]);
		}
		else q.push(a[i][0]);
	}
	c+=m/(a[mini][0]+a[mini][1])*2;
	int mm=m/(a[mini][0]+a[mini][1]);
	m%=(a[mini][0]+a[mini][1]);
	while(m>=0&&!q.empty())
	{
		if(m>=q.top())
		{
			c++;
			m-=q.top();
			q.pop();
		}
		else break;
	}
	int cc=3;
	int dlt=0;
	long long ss=0-m;
	for(int i=0;i<3;i++)
	{
		if(q.empty())
		{
			cout<<c<<endl;return 0;
		}
		ss+=q.top();
		q.pop();
	}
	while(cc>=cal(ss,a[mini][0],a[mini][1])&&cal(ss,a[mini][0],a[mini][1])<=2*mm)
	{
		dlt=max(dlt,cc-cal(ss,a[mini][0],a[mini][1]));
		if(q.empty())break;
		ss+=q.top();cc++;
		q.pop();
	}
	c+=dlt;
	cout<<c<<endl;
	return 0;
}
