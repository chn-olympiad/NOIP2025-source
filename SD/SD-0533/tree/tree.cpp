#include <bits/stdc++.h>
using namespace std;

const int NN=8005;
int n,m,destp=-1,dd,r[NN],ue[NN];
vector <int> e[NN];

void dfs(int u,int fa,int s)
{
	r[u]=1;
	if(e[u].size()==0)
	{
		if(dd<s)
		{
			dd=s;
			destp=u;
		}
	}
	for(int i=1;i<=n;i++)
	{
		int v=e[u][i];
		if(v!=fa)
		{
			dfs(v,u,s+1);
			r[u]+=r[v];
		}
			
	}
	return ;
}

void S()
{
	cin>>n>>m; 
	for(int i=1;i<n;i++)
	{
		int a;
		cin>>a;
		e[a].push_back(i);
		ue[i]=a;
	}
	
	dd=-1;
	dfs(1,0,1);	
	
	int np=destp,ans=1,dqsz=0;
	while(np!=1)
	{
		int fa=ue[np];
	    dqsz+=r[fa]-r[np];
	    ans+=dqsz+1;
	}
	cout<<ans<<endl;
}


int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	
	int t;
	cin>>t;
	while(t--) 
		S();
	
	
	
	return 0;
}

