#include<bits/stdc++.h>
using namespace std;
int t,n,m,p[8005],ans=0,dep[8005],sz[8005],vis,maxdep[8005],res[8005];
vector<int>G[8005];
int dfs(int x,int maxnum,int expec)
{
	
	if(sz[x]==1)
	{
		if(expec==0)ans++;
		return expec+1;
	}
	int cur,mem=expec;
	expec=0;
	for(auto y:G[x])
	{
		cur=dfs(y,maxnum,expec);
		expec=cur;
	}
	//cout<<x<<' '<<cur<<endl;
	//ans+=expec;
	//cout<<x<<' '<<mem<<' '<<cur<<endl;
	if(mem>cur)ans+=cur;
	else ans+=cur+1;
	return max(mem+1,cur+1);
}//同一层尽量递增 
void serci(int x)
{
	//cout<<x<<endl;
	sz[x]=1;
	dep[x]=dep[p[x]]+1;
	maxdep[x]=dep[x];
	//cout<<G[1].size()<<endl;
	for(auto y:G[x]){
		serci(y);
		sz[x]+=sz[y],maxdep[x]=max(maxdep[x],maxdep[y]);
		//cout<<y<<endl;
	}
	//cout<<x<<' '<<sz[x]<<endl;
	return ;
}
bool cmp(int x,int y)
{
	return sz[x]>sz[y];
}
int main()
{
	ios::sync_with_stdio(0);
	cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--)
	{
		ans=0,vis=0;
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			cin>>p[i];
			G[p[i]].push_back(i);
			//dep[i]=dep[p[i]]+1;
		}
		dep[1]=0;
		//if(m==n-1)
		//{
			//cout<<(n+1)*n/2<<'\n';
			//continue;
		//}
		serci(1);
		//for(int i=1;i<=n;i++)cout<<sz[i]<<endl;
		for(int i=1;i<=n;i++)sort(G[i].begin(),G[i].end(),cmp);
		dfs(1,0,0);
		cout<<ans<<'\n';
		for(int i=1;i<=n;i++)G[i].clear();
	}
	return 0;
}
