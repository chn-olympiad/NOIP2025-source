#include<bits/stdc++.h>
using namespace std;
#define N 8009
#define M 109
int T,n,m,t,ans,ct[N],p[M][M];
vector<int>a[N];
int check(int id,int fa)
{
	int ret=0;
	for(int i=0;i<a[id].size();i++) 
	{
		if(ct[id]<ct[a[id][i]]) return -1;
		int tmp=check(a[id][i],id);
		if(tmp==-1) return -1;
		ret+=tmp;
	}
	p[id][ct[id]]=1;
	for(int i=0;i<=n;i++)
	{
		if(p[id][i]==0) 
		{
			ret+=i;
			break;
		}
	}
	for(int i=0;i<=n;i++) p[fa][i]=max(p[fa][i],p[id][i]);
	return ret;
}
int sub1(int id)
{
	int ret=0;
	if(id>n) 
	{
		ret=check(1,1);
		for(int i=0;i<=n;i++)
		for(int j=0;j<=n;j++)
		{
			p[i][j]=0;
		}
		return ret;
	}
	for(int i=((id==1)?(m):(0));i<=n;i++)
	{
		ct[id]=i;
		ret=max(ret,sub1(id+1));
	}
	return ret;
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%lld",&T);
	while(T--)
	{
		scanf("%d%d",&n,&m);
		for(int i=2;i<=n;i++)
		{
			scanf("%d",&t);
			a[t].push_back(i);
		}
		if(n<=7) printf("%d\n",sub1(1));
		else if(m==1) printf("%d",n+1);
		else if(m==2)
		for(int i=1;i<=n;i++) a[i].clear();
	}
	return 0;
}
