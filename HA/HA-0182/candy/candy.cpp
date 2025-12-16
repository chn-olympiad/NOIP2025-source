//好好好。T1这么玩是吧。。 
#include<bits/stdc++.h>
using namespace std;

#define int long long
const int N = 1e5+5;
int n,m,ca[N*2],dp[N*2],cx[N],cy[N],ans,cnt,minn = 0x7fffffff;
struct pointt
{
	int t,num;
	bool operator<(const pointt &k)const
	{
		return k.num<num;
	}
};
bool b[N];
inline int read()
{
	int x = 0,f = 1;char ch = getchar();
	while(!isdigit(ch)) f = (ch == '-'?-1:f),ch = getchar();
	while(isdigit(ch)) x = (x<<3)+(x<<1)+(ch^48),ch = getchar();
	return x*f;
} 
void dfs(int x,int la)
{
	if(la == 0)
	{
		ans = max(ans,x);
		return;
	}
	if(++cnt>2e5)
	{
		cout<<ans<<'\n';
		exit(0);
	}
	bool bo = 0;
	for(int i = n;i>=1;i--)
	{
		if(la>=cx[i] && !b[i])
		{
			bo = 1;
			b[i] = 1;
			dfs(x+1,la-cx[i]);
			b[i] = 0;
		}
	}
	for(int i = n;i>=1;i--)
	{
		if(la>=cy[i] && b[i])
		{
			bo = 1;
			b[i] = 0;
			dfs(x+1,la-cy[i]);
			b[i] = 1;
		}
	}
	if(!bo)
	{
		ans = max(ans,x);
		return;
	}
}

signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n = read(),m = read();
	bool xingzhi1 = 0;
	for(int i = 1;i<=n;i+=1)
	{
		cx[i] = read(),cy[i] = read();
		if(cx[i] != cy[i]) xingzhi1 = 1;
		minn = min(minn,cx[i]);
	}
	if(n<=3)
	{
		dfs(0,m);
		printf("%lld\n",ans);
	}
	else if(!xingzhi1)
	{
		ans = m/minn;
		printf("%lld\n",ans);
	}
	else if(n>=30)
	{
		for(int i = 1,j = 1;i<=2*n;i+=2,j++)
		{
			ca[i] = cx[j];
			ca[i+1] = ca[i]+cy[j];
		}
		for(int i = 1;i<=n*2;i++)
		{
			for(int c = 0;c<=m;c++)
			{
				if(c-ca[i]>=0)
				{
					if(i%2 == 0) dp[c] = max(dp[c-ca[i]]+2,dp[c]);
					else dp[c] = max(dp[c-ca[i]]+1,dp[c]);
				}
			}
		}
		printf("%lld\n",dp[m]);
	}
	return 0;
}
/*
纪念一下我死去的模拟 
#include<bits/stdc++.h>
using namespace std;

#define int long long
const int N = 1e5+5;
int n,m,cx[N],cy[N],ans;
bool b[N];
inline int read()
{
	int x = 0,f = 1;char ch = getchar();
	while(!isdigit(ch)) f = (ch == '-'?-1:f),ch = getchar();
	while(isdigit(ch)) x = (x<<3)+(x<<1)+(ch^48),ch = getchar();
	return x*f;
} 
struct pointt
{
	int t,num,typee;
	bool operator<(const pointt &k)const
	{
		if(k.t == t)
		{
			
		} 
		if(k.typee != 3&&typee != 3)
			return k.num<num;
		if(k.typee == 3&&typee != 3)
		{
			if(k.num == 2*num) return typee<k.typee;
			return k.num<2*num;
		}
		if(k.typee != 3&&typee == 3)
		{
			if(2*k.num == num) return typee<k.typee;
			return k.num<2*num;
		}
		
	}
};
priority_queue<pointt> q;
stack<pointt> s;

signed main()
{
//	freopen("candy1.in","r",stdin);
//	freopen("candy.out","w",stdout);
	n = read(),m = read();
	for(int i = 1;i<=n;i++)
	{
		cx[i] = read(),cy[i] = read();
		q.push({i,cx[i],1});
		q.push({i,cy[i],2});
		q.push({i,cx[i]+cy[i],3});
	}
	cout<<"%%%\n";	
				while(!q.empty())
				{
					cout<<(q.top().t)<<' '<<(q.top().num)<<' '<<(q.top().typee)<<endl;
					if(!q.empty()) q.pop();
				}
				cout<<"%%%\n";
	while(1)
	{
		bool bo = 1;
		pointt p;
		while(1)
		{
			cout<<"m = "<<m<<endl;
			cout<<"!";
			p = q.top();
			if(p.typee == 1)
			{
				if(b[p.t] == 0)
				{
					if(p.num>m)
					{
						bo = 0;
						break;
					}
					b[p.t] = 1;
					m-=p.num,ans++;
					cout<<p.num<<" "<<p.typee<<endl;
					break;
				}
				else s.push(p),q.pop();
			}
			else if(p.typee == 2)
			{
				if(b[p.t] == 1)
				{
					if(p.num>m)
					{
						bo = 0;
						break;
					}
					b[p.t] = 0;
					m-=p.num,ans++;
					cout<<p.num<<" "<<p.typee<<endl;
					break;
				}
				else s.push(p),q.pop();
			}
			else if(p.typee == 3)
			{
				if(p.num == 5) cout<<"%"<<p.typee<<' '<<p.t<<endl;
				if(p.num>m)
				{
					cout<<"?"<<p.t<<' '<<p.num<<endl;
					bo = 0;
					break;
				}
				b[p.t] = 0;
				m-=p.num,ans+=2;
				cout<<p.num<<" "<<p.typee<<endl;
				break;
			}
		}
		if(!bo) break;
		while(!s.empty())
		{
			cout<<" ! ";
			q.push(s.top());
			s.pop();
		}
	}
	printf("!!!%lld\n",ans);
	return 0;
}
*/
