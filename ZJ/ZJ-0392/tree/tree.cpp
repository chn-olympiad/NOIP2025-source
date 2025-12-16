#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
const int N=8005;
int fa[N];
int num[N];
int w[N];
int dep[N];
int rooffa[N];
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	cin>>T;
	while(T--)
	{
		memset(rooffa,-1,sizeof(rooffa));
		memset(w,0,sizeof(w));
		memset(fa,0,sizeof(fa));
		memset(num,0,sizeof(num));
		memset(dep,0,sizeof(dep));
		int n,m;
		cin>>n>>m;
		vector<vector<int>> son(n+1);	
		dep[1]=0;
		int maxdep=0;
		for(int i=2;i<=n;i++)
		{
			cin>>fa[i];
			num[fa[i]]++;
			son[fa[i]].push_back(i);
			dep[i]=dep[fa[i]]+1;
			maxdep=max(maxdep,dep[i]);
		}		
		queue<int> q;
		for(int i=1;i<=n;i++)
		{
			if(dep[i]==maxdep)
			{
				w[i]=rooffa[fa[i]]+1;
				rooffa[fa[i]]++;
				num[fa[i]]--;	
				if(num[fa[i]]==0) q.push(fa[i]);			
			}
		}
		
		while(!q.empty())
		{
			int u=q.front();
			q.pop();
			if(u==1) break;
			if(rooffa[u]!=-1)
			{
				w[u]=rooffa[u]+1;
			}
			w[fa[u]]=max(w[u]+1,w[fa[u]]);
			num[fa[u]]--;
			if(num[fa[u]]==0) q.push(fa[u]);	
		}
		LL sum=0;
		for(int i=1;i<=n;i++) 
		{
			if(dep[i]==maxdep && w[i]!=0) continue;
			sum=sum+w[i]+1;
		}
		cout<<sum<<endl;
	}

	return 0;
}
