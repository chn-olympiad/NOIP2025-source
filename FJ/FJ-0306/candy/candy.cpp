#include<bits/stdc++.h>
#define pii pair<long long,int >
using namespace std;
const int N=1e5+10;
struct Node{
	long long x,y;
}node[N];
int n;
long long m;
long long ans=0;
int type[N];
bool checkA()
{
	for(int i=1;i<=n;i++)
	{
		if(node[i].x!=node[i].y) return false;
	}
	return true;
}
void solveA()
{
	set<long long>s;
	for(int i=1;i<=n;i++) s.insert(node[i].x);
	long long val=*s.begin();
	ans=m/val;
	printf("%lld\n",ans);
	return;
}
bool checkB()
{
	for(int i=1;i<=n;i++)
	{
		if(node[i].x<node[i].y) return false;
	}
	return true;
}
void solveB()
{
	set<long long>s;
	for(int i=1;i<=n;i++) s.insert(node[i].x+node[i].y);
	long long val=*s.begin();
	ans=m/val*2;
	m=m%val;
	s.clear();
	for(int i=1;i<=n;i++) s.insert(node[i].x);
	set<long long>::iterator it;
	for(it=s.begin();it!=s.end();it++)
	{
		if(m>=*it) m-=*it,ans++;
		else break;
	}
	printf("%lld\n",ans);
	return;
}
void solve1()
{
	type[1]=1;
	while(m>0)
	{
		if(type[1]==1)
		{
			if(node[1].x<=m) m-=node[1].x,ans++;
			else break;
			type[1]=2;
		}
		else 
		{
			if(node[1].y<=m) m-=node[1].y,ans++;
			else break;
			type[1]=1;
		}
	}
	printf("%lld\n",ans);
	return;
}
int  x[N],y[N];
bool check()
{
	if(x[1]+x[2]+y[1]+y[2]>m) return false;
	long long sum=0;
	sum+=(long long)x[1]*node[1].x;
	sum+=(long long)x[2]*node[2].x;
	sum+=(long long)y[1]*node[1].y;
	sum+=(long long)y[2]*node[2].y;
	if(sum>m) return false;
	return true;
}
void solve2()
{
	
	for(int i=1;i<=m;i++)
	{
		x[1]=i;
		for(int j=1;j<=m;j++)
		{
			x[2]=j;
		}
		for(int k=0;k<=1;k++)
		{
			y[1]=x[1]-k;
			for(int p=0;p<=1;p++)
			{
				y[2]=y[1]-p;
				if(check()) ans=max(ans,(long long)(x[1]+x[2]+y[1]+y[2]));
			}
		}
	}
	printf("%lld\n",ans);
}
void solve()
{
	//cout<<0<<endl;
	set<pair<long long,int>,less<pair<long long,int> > >s;
	set<pair<long long,int>,less<pair<long long,int> > >::iterator it;
	s.clear();
	for(int i=1;i<=n;i++)
	{
		s.insert(make_pair(node[i].x+node[i].y,1));
	}
	pair<long long,int> u=*s.begin();
	long long val=u.first;
	ans=m/val*2;
	m%=val;
	//cout<<val<<" "<<ans<<" "<<m<<endl;
	if(m<=0)
	{
		printf("%lld\n",ans);
		return;
	}
	for(int i=1;i<=n;i++) type[i]=1;
	priority_queue<pii,vector<pii> ,greater<pii> >dq;
	for(int i=1;i<=n;i++) dq.push(make_pair(node[i].x,i));
	while(!dq.empty()&&m>0)
	{
		pair<long long,int> u=dq.top();
		dq.pop();
		if(m>=u.first)
		{
			ans++;
			m-=u.first;
			if(type[u.second]==1)
			{
				dq.push(make_pair(node[u.second].y,u.second));
				type[u.second]=2;
			}
			else
			{
				dq.push(make_pair(node[u.second].x,u.second));
				type[u.second]=1;
			}
		}
		else break;
		//cout<<u.first<<" "<<m<<endl;
	}
	//cout<<m<<endl;
	if(m<=0)
	{
		printf("%lld\n",ans);
		return;
	}
	s.clear();
	for(int i=1;i<=n;i++)
	{
		if(type[i]==1)
		{
			s.insert(make_pair(node[i].x,i));
		}
		else if(type[i]==2)
		{
			s.insert(make_pair(node[i].y,i));
		}
		if(type[i]==1) type[i]=2;
		else if(type[i]==2) type[i]=1;
	}
	for(it=s.begin();it!=s.end();it++)
	{
		pair<long long,int> u=*it;
		if(m>=u.first) m-=u.first,ans++; 
		else break;
	}
	printf("%lld\n",ans);
	return;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d %lld",&n,&m);
	for(int i=1;i<=n;i++) scanf("%lld %lld",&node[i].x,&node[i].y);
	if(checkA()) solveA();
	else if(checkB()) solveB();
	else if(n<=1) solve1();
	else if(n<=2) solve2();
	else solve();
	return 0;
}
