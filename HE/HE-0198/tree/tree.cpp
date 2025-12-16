#include<bits/stdc++.h>
using namespace  std;
#define Ifind int main(){
#define I 0
#define miss ;
#define you }
#define Liujingyi return

const int N=10000;
vector<int>mp[N];
int s[N];
int t;
int n,m;
int fa[N];//表示对于节点i的父节点是什么 
int chi[N];//表示对于i节点链接的多少个孩子，
int sum[N];//表示对于i节点的左右子树的节点数量和
int chimax[N]; 
int find_sum(int a)
{
	if(chi[a]==0)
	{
		return 0;
	}
	
	int summ=0;
	for(int i=0;i<mp[a].size();i++)
	{
		int nx=mp[a][i];
		summ+=find_sum(nx);
	}
	
	sum[a]=summ+chi[a];
	return sum[a];
}
void find_yezi()
{
	set<int>q;
	for(int i=1;i<=n;i++)
	{
		if(chi[i]==0)
		{
			q.insert(i);
		}
	}
	
	while(!q.empty())
	{
		int father=fa[*q.begin()];
		chimax[father]++;
		q.erase(q.begin());
	}
}
Ifind
	ios::sync_with_stdio(false);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			fa[i]=0;
			sum[i]=0;
			chi[i]=0;
			chimax[i]=0;
			mp[i].clear();
		}
		for(int i=2;i<=n;i++) 
		{
			int fa2;
			cin>>fa2;
			fa[i]=fa2;
			chi[fa2]++;
			mp[fa2].push_back(i);
		}
		
		find_yezi();
		find_sum(1);
		for(int i=1;i<=n;i++)
		{
			int maxn=0;
			for(int j=0;j<mp[i].size();j++)
			{
				int k=mp[i][j];
				if(chi[k]==0 && i!=1)
				{
					maxn=mp[i].size();
					break;
				}
				maxn=max(maxn,sum[k]+1);
			}
			chimax[i]=maxn;
		}
		
//		srand(time(0)); 
		int ans=0;
		for(int i=1;i<=n;i++)
		{
			if(chi[i]==0)
			{
				continue;
			}
			ans+=(chimax[i]+1);
		}
		
		cout<<ans+chi[1]<<"\n";
	}
	Liujingyi I miss you 
