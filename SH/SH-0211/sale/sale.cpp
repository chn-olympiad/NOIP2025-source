#include<bits/stdc++.h>
#define int long long
#define PII pair<int,pair<int,int> >
#define rate first
#define pri second.first
#define num second.second
using namespace std;

const int N=1e3+10,MOD=998244353;
int c,t,n,m,a[N];
int pw[N];
int price[N];
PII sx[N];
int nxt1[N];
int dp[2*N];

priority_queue<PII,vector<PII>,less<PII> > pq;

int knap()
{
	memset(dp,0,sizeof(dp));
	for(int i=1;i<=n;i++)
	{
		for(int j=m;j>=price[i];j--)
		{
			dp[j]=max(dp[j],dp[j-price[i]]+a[i]);
		}
	}
	return dp[m];
}

int dfs(int cur)
{
	if(cur == n+1)
	{
		int tmp=m,res=0;
		for(int i=1;i<=n;i++)
		{
			if(price[i] == 1)	pq.push({a[i]*2,{1,i}});
			else pq.push({a[i],{2,i}});
		}
		for(int i=1;i<=n;i++)//¹ºÂòË³Ðò 
		{
			sx[i]=pq.top();
			pq.pop();
		}
		for(int i=1;i<=n;i++)
			if(tmp >= sx[i].pri)
				tmp-=sx[i].pri,res+=sx[i].rate/(3-sx[i].pri);
		if(res == knap())	return 1;
		else return 0;
	}
	
	int ans=0;
	price[cur]=1;
	ans+=dfs(cur+1);
	price[cur]=2;
	ans+=dfs(cur+1);
	return ans%MOD;
}

signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
  freopen("sale.in","r",stdin);
  freopen("sale.out","w",stdout);

	pw[0]=1;
	for(int i=1;i<=1e3+1;i++)	pw[i]=(pw[i-1]*2)%MOD;
	
	cin >> c >> t;
	while(t--)
	{
		cin >> n >> m;
		for(int i=1;i<=n;i++)
		{
			cin >> a[i];
		}
		if(c == 18 || c == 16)
		{
			cout << pw[n] << endl;
			continue;
		}
		cout << dfs(1) << endl;
	}
	return 0;
}

