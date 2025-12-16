#include<bits/stdc++.h> 
using namespace std;
vector<int> son[8005];
int n,m,dp[8005],fa[8005],sontree[8005],sonleng[8005];
void dfs(int x)
{
	for(int i=0;i<sonleng[x];i++)
	{
		dfs(son[x][i]);
		sontree[x]+=sontree[son[x][i]];
	}
	sontree[x]+=1;
}
int answer(int k){
	int ans=0,num=1,nxt=0;
	while(sonleng[k]!=0)
	{
		nxt=0;
		if(sonleng[k]==1)
		{
			k=son[k][0];
			num++;
			continue;
		}
		ans+=num*(num+1)/2;
		num=1;
		int maxn=0,maxi=0;
		for(int i=0;i<sonleng[k];i++)
		{
			int s1=answer(son[k][i]),s2=sontree[son[k][i]];
			ans+=max(s1,s2*dp[k]);
			if(s1<s2*dp[k])
			{
				nxt=son[k][i];
			}
		}
		k=nxt;
	}
	return ans;
}
int main()
{
	//freopen("tree.in","r",stdin);
	//freopen("tree.out","w",stdout);
	int T;
	cin>>T;
	fa[1]=1;
	dp[1]=1;
	while(T--)
	{
		memset(sontree,0,sizeof(sontree));
		memset(sonleng,0,sizeof(sonleng));
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			son[i].clear();
		}
		for(int i=2;i<=n;i++)
		{
			cin>>fa[i];
			son[fa[i]].push_back(i);
			sonleng[fa[i]]++;
			dp[i]=dp[fa[i]]+1;
		}
		dfs(1);
		cout<<answer(1)<<endl;
	}
}
