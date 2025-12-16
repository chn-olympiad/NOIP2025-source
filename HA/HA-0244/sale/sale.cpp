#include <bits/stdc++.h>
using namespace std;
const int N=5e3;
int id,t,n,m,a[N],w[N];
long long ret=0,dp[N];
inline void read(int &x)
{
	int cnt=0;
	char c=getchar();
	while (!('0'<=c && c<='9')) c=getchar();
	while ('0'<=c && c<='9') cnt=(cnt<<1)+(cnt<<3)+c-'0',c=getchar();
	x=cnt;
}
int check()
{
	memset(dp,0,sizeof(dp));
	priority_queue<pair<pair<int,pair<int,int> >,pair<int,int> > > q;
	for (int i=1;i<=n;i++)
	{
		q.push({{a[i]/w[i],{a[i],-i}},{w[i],a[i]}});
	}
//	cout<<t.first<<" "<<t.second<<endl; 
	int k=m;
	long long cnt1=0,cnt2=0;
//	cout<<1<<endl;
	while (!q.empty())
	{
		pair<int,int> t=q.top().second;q.pop();
//		cout<<t.first<<" "<<t.second<<endl; 
		if (t.first<=k)
		{
			k-=t.first;
			cnt1+=t.second;
		}
	}
	for (int i=1;i<=n;i++)
	{
		for (int j=m;j>=w[i];j--) dp[j]=max(dp[j],dp[j-w[i]]+a[i]);
	}
	for (int i=1;i<=m;i++) cnt2=max(cnt2,dp[i]);
	return (cnt1==cnt2);
} 
inline void dfs(int now)
{
	if (now==n+1)
	{ 
//		cout<<now<<endl;
		if (check()) ret++;
		return ;
	}
	w[now]=1;
	dfs(now+1);
	w[now]=2;
	dfs(now+1);
	w[now]=0;
}
int main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	read(id),read(t);
	while (t--)
	{
		ret=0;
		read(n),read(m);
		for (int i=1;i<=n;i++) read(a[i]),a[i]*=2;
		sort(a+1,a+n+1);
		if (n<=10)
		{
			dfs(1);
			printf("%lld\n",ret);
		}
		else
		{
			printf("This is so dificult,I can't did it.\n");
		} 
	}
	return 0; 
}
