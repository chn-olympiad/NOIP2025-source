#include<bits/stdc++.h>
using namespace std;
const int N=1e5+3;
priority_queue<int,vector<int>,greater<int> > q;
struct node{
	int x,y;
	friend bool operator<(node a,node b)
	{
		if(a.x+a.y==b.x+b.y)
		return a.x<b.x;
		else
		return a.x+a.y<b.x+b.y;
	} 
}a[N];
int n;
long long m,ans;
int main()
{
	cin.tie();
	cout.tie();
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=0;i<n;i++)
	{
		cin>>a[i].x>>a[i].y;
		q.push(a[i].x);
	}
	sort(a,a+n);
	int f=a[0].x+a[0].y;
	f>>=1;
	bool fla=0;
	int num=0;
	while(!q.empty() && q.top()<=f)
	{
		if(!fla && q.top()==a[0].x)
		{
			fla=1;
			q.pop();
			continue;
		}
		m-=q.top();
		num=q.top();
		q.pop();
		ans++;
	} 
	ans+=(m/(a[0].x+a[0].y))*2; 
	m%=(a[0].x+a[0].y);
	if(m+num>a[0].x+a[0].y)
	ans++,m=m+num-a[0].x-a[0].y;
	if(m>=a[0].x)
		ans++,m-=a[0].x;
	while(!q.empty() && q.top()<=m)
	{
		m-=q.top();
		q.pop();
		ans++;
	}
	cout<<ans<<endl;
	return 0;
}
