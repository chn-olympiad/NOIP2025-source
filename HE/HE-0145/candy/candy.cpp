#include<bits/stdc++.h>
using namespace std;
const int N=1e5+20;
long long n,m,ans=0;
long long x[N][2];
long long mi1=LLONG_MAX;
long long mi2=LLONG_MAX;
long long gmi(long long x,long long y)
{
	return x<y?x:y;
}
long long gma(long long x,long long y)
{
	return x>y?x:y;
}
bool oka=true;
bool oh=false;
struct xp{
	long long w;
	int id;
};
bool operator<(xp x,xp y)
{
	return x.w>y.w;
}
priority_queue<xp> q;
bool ok[N];
int op[N];
int cnt=0;
void dfs(long long sum,long long m)
{
	++cnt;
	ans=gma(ans,sum);
	if(cnt>=1e6)
	{
		oh=true;
		return ;
	}
	for(int i=1;i<=n;++i)
	{
		long long now=x[i][op[i]];
		if(m>=now)
		{
			op[i]=op[i]^1;
			dfs(sum+1,m-now);
			op[i]=op[i]^1;
		}
	}
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
//	std::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	if(n>1e2)
	{
		oh=true;
	}
	for(int i=1;i<=n;++i)
	{
		cin>>x[i][0]>>x[i][1];
		if(x[i][0]!=x[i][1])
		{
			oka=false;
		}
		q.push(xp{x[i][0],i});
		mi2=gmi(mi2,x[i][0]+x[i][1]);
	}
	if(oka)
	{
		ans=m/(mi2>>1);
		cout<<ans;
	}
	else if(n<=1e2)
	{
		dfs(0,m);
		if(!oh)
		{
			cout<<ans;
		}
	}
	if(oh&&!oka) 
	{
		ans=0;
		xp now;
		while(!q.empty()&&m)
		{
			now=q.top();
			if(now.w*2>mi2)
			{
				break;
			}
			q.pop();
			if(m>=now.w)
			{
				m-=now.w;
				ok[now.id]=true;
				++ans;
			}
			else
			{
				break;
			}
		}
		if(now.w*2>mi2)
		{
			if(ok[now.id])
			{
				m-=x[now.id][1];
				++ans;
			}
			ans+=m/(mi2)*2;
			m=m%mi2;
			q.push(xp{x[now.id][0],now.id});
			while(!q.empty()&&m>=q.top().w)
			{
				m-=q.top().w;
				++ans;
			}
		}
		cout<<ans;
	}
	return 0;
}
