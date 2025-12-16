#include<cstdio>
#include<algorithm>
#include<iostream>
#include<vector>
#include<random>
#include<chrono>
#include<cstring>
#include<bitset>
using namespace std;
long long n,m,val[8010],siz[8010],mex[8010],sum,dep[8010],ans;
vector<long long>graph[8010],euler;
namespace unknown
{
	bitset<8010>get_mex[8010];
	void get_ans(long long now)
	{
		get_mex[now][val[now]]=1;
		mex[now]=0;
		for(auto to:graph[now])
		{
			get_ans(to);
			get_mex[now]|=get_mex[to];
		}
		for(long long i=0;i<=n+1;i++)
			if(!get_mex[now][i])
			{
				mex[now]=i;
				break;
			}
		sum+=mex[now];
	}
}
bool bz[16010];
void dfs1(long long now,long long fa)
{
	siz[now]=1;
	dep[now]=dep[fa]+1;
	for(auto to:graph[now])
	{
		dfs1(to,now);
		siz[now]+=siz[to];
	}
}
void dfs2(long long now)
{
	euler.push_back(now);
	bz[euler.size()-1]=1;
	for(auto to:graph[now])
	{
		dfs2(to);
		euler.push_back(now);
	}
}
long long dfs3(long long now,long long limit)
{
	long long mxval=val[now];
	for(auto to:graph[now]) mxval=max(mxval,dfs3(to,limit));
	if(dep[now]<=limit) val[now]=mxval+1;
	return mxval;
}
namespace bf
{
	bitset<10>get_mex[10];
	void get_ans(long long now)
	{
		get_mex[now][val[now]]=1;
		mex[now]=0;
		for(auto to:graph[now])
		{
			get_ans(to);
			get_mex[now]|=get_mex[to];
		}
		for(long long i=0;i<=n+1;i++)
			if(!get_mex[now][i])
			{
				mex[now]=i;
				break;
			}
		sum+=mex[now];
	}
	void work(long long now)
	{
		if(now==n+1)
		{
			sum=0;
			for(long long j=1;j<=n;j++)
				get_mex[j].reset();
			get_ans(1);
			ans=max(ans,sum);
			return;
		}
		for(long long i=0;i<=n;i++)
		{
			val[now]=i;
			work(now+1);
		}
	}
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	long long T;
	cin>>T;
	while(T--)
	{
		cin>>n>>m;
		memset(bz,0,sizeof(bz));
		euler.clear();
		ans=0;
		dep[0]=-1;
		for(long long i=1;i<=n;i++)
		{
			graph[i].clear();
			val[i]=0;
			bz[i]=0;
		}
		for(long long i=2;i<=n;i++)
		{
			long long fa;
			cin>>fa;
			graph[fa].push_back(i);
		}
		if(n>7)
		{
			using namespace unknown;
			dfs1(1,0);
			for(long long i=1;i<=n;i++)
				sort(graph[i].begin(),graph[i].end(),[&](auto a,auto b){return siz[a]<siz[b];});
			dfs2(1);
			long long cur=0;
			for(long long i=0;i<=m;i++)
			{
				for(long long j=1;j<=n;j++)
				{
					get_mex[j].reset();
					val[j]=0;
				}
				cur=0;
				for(long long j=euler.size()-1;j>=0;j--)
				{
					if(dep[euler[j]]<=i) cur=0;
					if(!bz[j]) continue;
					val[euler[j]]=cur;
					cur++;
				}
				dfs3(1,i);
				sum=0;
				get_ans(1);
				ans=max(ans,sum);
			}
			cout<<ans<<endl;
		}
		else
		{
			bf::work(1);
			cout<<ans<<endl;
		}
	}
}