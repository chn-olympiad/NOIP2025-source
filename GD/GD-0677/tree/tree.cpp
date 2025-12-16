#include<bits/stdc++.h>
using namespace std;
const int N=100005;
int T,c,mod=998244353;
int a[N];
vector<int> dian[N];
int num[N],vis[N];
void build(int x)
{
	for(int i=1;i<=x;i++)
	{
		dian[i].push_back(a[i]);
	}
}

void dfs(int now)
{
	int flag=0;
	for(int i=0;i<dian[now].size();i++)
	{
		int to=dian[now][i];
		if(to!=-1)
		{
				dfs(to);
		num[now]=num[to]+1;
		flag=1;
		vis[now]=1;
		}
	}
	if(flag!=1)
	{
		num[now]=0;
	}else{
		num[now]=max(num[now],num[a[now]]+1);
	}
}

long long find(int n)
{
	long long ans;
	for(int i=1;i<=n;i++)
	{
		if(vis[i]==0&&num[i]==0) ans+=1;
		if(vis[i]!=0) ans+=num[i]+1;
	}
	return ans;
}

int main()
{
	ios::sync_with_stdio(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
    cin>>T;
    for(int t=1;t<=T;t++)
    {
	    
    	int n,m;
    	cin>>n>>m;
    	for(int i=1;i<=n;i++)
    	{
    		cin>>a[i];
		}
		build(n);
		dfs(1);
		cout<<find(n)<<endl;
		for(int i=1;i<=n;i++)
		{
			a[i]=0;
			num[i]=0;
			vis[i]=0;
			for(int j=0;j<dian[i].size();j++) dian[i][j]=-1;
		}
	}
	return 0;
 } 
