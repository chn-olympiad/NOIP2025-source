#include<bits/stdc++.h>
using namespace std;

const int P=1e9+1;
int n,m,ans,mi;
int j[100001][2],nw,no[100001];
int pp[100001];
priority_queue<pair<int,int>> q;
priority_queue<int> q1;

char c;
int read()
{
	int x=0;
	c=getchar();
	while(isdigit(c)) 
	{
		x=10*x+(c-'0');
		c=getchar();
	}
	return x;
}

int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	mi=P;
	n=read();m=read();
	memset(no,1,sizeof(no));
	for(int i=1;i<=n;++i)
	{
		int a=read();
		int b=read();
		j[i][1]=a;
		j[i][2]=b;
		nw=j[i][1]+j[i][2];
		if(nw<mi) mi=nw;
		q.push(make_pair(-j[i][1],i));
		q1.push(-j[i][1]);
	}
	int ls=0,p=0;
	while(true)
	{
		int f=-q.top().first,ff=q.top().second;
		if(ls+f<=mi) ++p,ls+=f;
		else break;
		q.pop();
		pp[p]=ff;
		no[ff]=2;
	}
	if(p>2) 
	{
		for(int i=1;i<=p;++i)
			q.push(make_pair(-j[pp[i]][no[pp[i]]],pp[i]));
		int ls1=0,p1=0;
		priority_queue<pair<int,int>> q2=q;
		while(true)
		{
			int f=-q.top().first,ff=q.top().second;
			if(ls1+f<=mi) ++p1,ls1+=f;
			else break;
			q.pop();
			pp[p1]=ff;
			if(no[ff]==1) no[ff]=2;
			else no[ff]=1;
		}
		if(p>2&&p1>2)
		{
			for(int i=1;i<=p;++i)
				q.push(make_pair(-j[pp[i]][no[pp[i]]],pp[i]));
			int s=int(m/mi)-2;
			ans+=2*s;
			m-=s*mi;
			m-=ls;
			ans+=p;
			m-=ls1;
			ans+=p1;
			while(true)
			{
				int f=-q.top().first;
				int ff=q.top().second;
				if(m<f) break;
				m-=f;
				ans++;
				q.pop();
				if(no[ff]==1) no[ff]=2;
				else no[ff]=1;
				q.push(make_pair(-j[ff][no[ff]],ff));
			}
			cout<<ans;
			return 0;
		}
		int s=int(m/mi)-1;
		ans+=2*s;
		ans+=p;
		m-=s*mi;
		m-=ls;
		while(true)
		{
			int f=-q2.top().first;
			int ff=q2.top().second;
			if(m<f) break;
			m-=f;
			ans++;
			q2.pop();
			if(no[ff]==1) no[ff]=2;
			else no[ff]=1;
			q2.push(make_pair(-j[ff][no[ff]],ff));
		}
		cout<<ans;
		return 0;
	}
	int s=int(m/mi);
	ans+=2*s;
	m-=s*mi;
	while(true)
	{
		int f=-q1.top();
		q1.pop();
		if(m<f) break;
		m-=f;
		ans++;
	}
	cout<<ans;
	return 0;
}