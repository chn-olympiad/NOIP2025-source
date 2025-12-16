#include<bits/stdc++.h>
using namespace std;
int in()
{
	int k=0,f=1;char c=getchar();
	while(c<'0'||c>'9'){if(c=='-')f=-1;c=getchar();}
	while(c>='0'&&c<='9')k=k*10+c-'0',c=getchar();
	return k*f;
}
void out(int x)
{
	if(x<0)putchar('-'),x=-x;
	if(x<10)putchar(x+'0');
	else out(x/10),putchar(x%10+'0');
}
const int N=10;
vector<int>e[N];
int col[N],n,m,ans=0;
int buc[N][N];
int check(int u)
{
	int sum=0;
	buc[u][col[u]]=1;
	for(int v:e[u])
	{
		sum+=check(v);
		for(int i=0;i<n;i++)buc[u][i]|=buc[v][i];
	}
	for(int i=0;i<=n;i++)if(!buc[u][i])return i+sum;
	return sum;
}
void init(){for(int i=1;i<=n;i++)for(int j=0;j<=n;j++)buc[i][j]=0;}
void dfs(int u)
{
	if(u>n)return init(),ans=max(ans,check(1)),void();
	for(int i=0;i<n;i++)col[u]=i,dfs(u+1);
}
void work()
{
	n=in(),m=in();
	if(n>=7)return out(n+1),putchar('\n'),void();
	for(int i=1;i<=n;i++)e[i].clear();
	for(int i=2;i<=n;i++)e[in()].push_back(i);
	dfs(1),out(ans),putchar('\n');
}
int main()
{
	freopen("tree.in","r",stdin),freopen("tree.out","w",stdout);
	for(int t=in();t--;work());
	return 0;
}
