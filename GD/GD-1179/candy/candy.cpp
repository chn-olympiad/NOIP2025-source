//Author: mairuisheng
//#pragma GCC optimize(3)
#include<cstdio>
#include<queue>
#define int long long
using namespace std;
inline int read()
{
	int x=0,f=1;
	char s;
	s=getchar();
	while(s<48||s>57)
	{
		if(s=='-')f=-f;
		s=getchar();
	}
	while(s>47&&s<58)
	{
		x=(x<<3)+(x<<1)+s-48;
		s=getchar();
	}
	return x*f;
}
constexpr int N=1e5+1,MAX=1e9;
int a[N][2];
int n,m;
int pos[N];
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read();
	m=read();
	int i,ad=MAX+MAX,x,y,j,ans=0;
	pair<int,int> fi,se,th;
	priority_queue<pair<int,int>,vector<pair<int,int> >,greater<pair<int,int> > >q;
	for(i=1;i<=n;++i)
	{
		a[i][0]=read();
		a[i][1]=read();
		q.push({a[i][0],i});
		ad=min(ad,a[i][0]+a[i][1]);
	}
	if(n==1)
	{
		ans+=m/ad<<1;
		m%=ad;
		if(m>=a[i][0])++ans;
		printf("%lld",ans);
		return 0;
	}
	else if(n==2)
	{
		while(true)
		{
			fi=q.top();
			q.pop();
			se=q.top();
			if(fi.first+se.first>=ad&&m>=ad)
			{
				q.push(fi);
				break;
			}
			x=fi.first;
			i=fi.second;
			y=se.first;
			j=se.second;
			if(m>=x)
			{
				m-=x;
				++ans;
				pos[i]=1-pos[i];
				q.push({a[i][pos[i]],i});
			}
			else break;
			if(m>=y)
			{
				m-=y;
				++ans;
				pos[j]=1-pos[j];
				q.push({a[j][pos[j]],j});
			}
			else break;
		}
		ans+=m/ad<<1;
		m%=ad;
		while(true)
		{
			fi=q.top();
			q.pop();
			se=q.top();
			q.pop();
			x=fi.first;
			i=fi.second;
			y=se.first;
			j=se.second;
			if(m>=x)
			{
				m-=x;
				++ans;
				pos[i]=1-pos[i];
				q.push({a[i][pos[i]],i});
			}
			else break;
			if(m>=y)
			{
				m-=y;
				++ans;
				pos[j]=1-pos[j];
				q.push({a[j][pos[j]],j});
			}
			else break;
		}
		printf("%lld",ans);
		return 0;
	}
	while(true)
	{
		fi=q.top();
		q.pop();
		se=q.top();
		q.pop();
		th=q.top();
		if((fi.first+se.first>=ad||ad<=se.first+th.first)&&m>=ad)
		{
			q.push(fi);
			q.push(se);
			break;
		}
		x=fi.first;
		i=fi.second;
		y=se.first;
		j=se.second;
		if(m>=x)
		{
			m-=x;
			++ans;
			pos[i]=1-pos[i];
			q.push({a[i][pos[i]],i});
		}
		else break;
		if(m>=y)
		{
			m-=y;
			++ans;
			pos[j]=1-pos[j];
			q.push({a[j][pos[j]],j});
		}
		else break;
	}
	ans+=m/ad<<1;
	m%=ad;
	while(true)
	{
		fi=q.top();
		q.pop();
		se=q.top();
		q.pop();
		x=fi.first;
		i=fi.second;
		y=se.first;
		j=se.second;
		if(m>=x)
		{
			m-=x;
			++ans;
			pos[i]=1-pos[i];
			q.push({a[i][pos[i]],i});
		}
		else break;
		if(m>=y)
		{
			m-=y;
			++ans;
			pos[j]=1-pos[j];
			q.push({a[j][pos[j]],j});
		}
		else break;
	}
	printf("%lld",ans);
	return 0;
}
