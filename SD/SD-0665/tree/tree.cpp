#include<iostream>
#include<vector>
using namespace std;
int t,n,m,ans;
vector<int> nums[8005];
int s[8005];
void dfs(int now)
{
	s[now]=1;
	for(auto nxt:nums[now])
	{
		dfs(nxt);
		s[now]+=s[nxt];
	}
}
void dfs1(int now,int tot)
{
	int cnt=0;
	for(auto nxt:nums[now])
	{
		cnt++;
		dfs1(nxt,tot+s[now]);
	}
	if(cnt==0)
	{
		ans=max(ans,tot+1);
		return ;
	}
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--)
	{
		cin>>n>>m;
		ans=0;
		for(int i=1;i<n;i++)
		{
			int a;
			cin>>a;
			nums[a].push_back(i+1);
		}
		if(m==1||m==2)
		{
			cout<<n+1<<endl;
		}
		dfs(1);
		dfs1(1,0);
		cout<<ans<<endl;
		for(int i=1;i<=n;i++)
		{
			s[i]=0;
			nums[i].clear();
		}
	}
	return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/
