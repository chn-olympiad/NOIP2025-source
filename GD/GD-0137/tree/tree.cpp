#include<cstdio>
#include<vector>
using namespace std;
int n,mm,fa[8005];
int dep[8005],siz[8005];
long long gx[8005],tre[8005];
vector<int>poi[8005];
bool cc(int a,int b)
{return siz[a]<siz[b];}
void dfs(int wh)
{
	for(auto xx:poi[wh])
	{
		dep[xx]=dep[wh]+1,
		dfs(xx),siz[wh]+=siz[xx];
	}siz[wh]++;
}
void solve(int wh)
{
	if(!poi[wh].size())
	{gx[wh]=tre[wh]=1;return;}
	long long mx=0;
	for(auto xx:poi[wh]) solve(xx),
	tre[wh]+=tre[xx],mx=max(mx,tre[xx]),
	gx[wh]=max(gx[wh],1ll*siz[xx]+1);
	tre[wh]+=gx[wh];
	if(tre[wh]-mx<dep[wh]*(siz[wh]-gx[wh]))
	tre[wh]=siz[wh]+mx,gx[wh]=siz[wh];
}
long long numm[8005],ans;
long long sum[8006];
bool f[8005];
void add(int wh)
{
	f[numm[wh]]=1;
	for(auto xx:poi[wh])
	add(xx);
}
void solve_fnd(int wh)
{
	for(auto xx:poi[wh])
	solve_fnd(xx),sum[wh]+=sum[xx];
	add(wh);for(int i=0;i<n;i++)
	if(!f[i]){sum[wh]+=i;break;}
	for(int i=0;i<n;i++) f[i]=0;
}
void baoli(int wh)
{
	if(wh>n)
	{
		for(int i=1;i<=n;i++) sum[i]=0;
		solve_fnd(1);
		ans=ans>sum[1]?ans:sum[1];return;
	}
	for(int i=0;i<n;i++) 
	numm[wh]=i,baoli(wh+1);
}
void init()
{
	for(int i=1;i<=n;i++)
	poi[i].clear(),poi[i].shrink_to_fit(),
	gx[i]=tre[i]=dep[i]=siz[i]=numm[i]=f[i]=0;
	ans=0;
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;scanf("%d",&t);while(t--)
	{
		scanf("%d%d",&n,&mm);init();
		for(int i=2;i<=n;i++)
		scanf("%d",&fa[i]),
		poi[fa[i]].push_back(i);
		if(n<=7){baoli(1);
		printf("%lld\n",ans);continue;}
		dfs(1),solve(1);
		printf("%lld\n",tre[1]);
	}
}
