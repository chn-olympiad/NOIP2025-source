#include<bits/stdc++.h>
using namespace std;
int read()
{
	int x=0,f=1;char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-')f=-f;ch=getchar();}
	while(ch>='0'&&ch<='9')x=(x<<3)+(x<<1)+ch-'0',ch=getchar();
	return x*f;
}
void write(int x)
{
	if(x<0)putchar('-'),x=-x;
	if(x>9)write(x/10);
	putchar(x%10+'0');
}
int t,n,m,dep[8002],maxdep[8002],num[8002],ans[8002],numm[8002];
vector<int>a[8002];
bool mycmp(int x,int y)
{
	return maxdep[x]>maxdep[y]||(maxdep[x]==maxdep[y]&&num[x]>num[y]);
}
void dfss(int x)
{
	num[x]=1,maxdep[x]=dep[x];
	for(int i=0;i<a[x].size();i++)
	{
		dep[a[x][i]]=dep[x]+1;
		dfss(a[x][i]);
		num[x]+=num[a[x][i]],maxdep[x]=max(maxdep[x],maxdep[a[x][i]]);
	}
	sort(a[x].begin(),a[x].end(),mycmp);
}
void dfs(int x)
{
	ans[x]=1,numm[x]=1;
	if(a[x].empty())return;
	dfs(a[x][0]);
	numm[x]+=numm[a[x][0]],ans[x]+=ans[a[x][0]]+num[a[x][0]];
	for(int ii=1;ii<a[x].size();ii++)
	{
		int i=a[x][ii];
		if(ans[i]<=(dep[i]-dep[1])*num[i])numm[x]+=num[i],ans[x]+=num[i];
		else ans[x]+=ans[i];
	}
}
void work()
{
	n=read(),m=read();
	for(int i=1;i<=n;i++)a[i].clear();
	for(int i=2;i<=n;i++)a[read()].push_back(i);
	dfss(1);
	for(int i=n;i>=1;i--)dfs(i);
	write(ans[1]),putchar('\n');
}
signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	t=read();
	while(t--)work();
	return 0;
}
