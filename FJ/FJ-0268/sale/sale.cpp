#include<bits/stdc++.h>
using namespace std;
const int MOD=998244353;
int c,T;
int n,m;
double a[5005];
int p[5005];
double Map[1030][30];
double dp[1030];
int tmp=0;
double rat[30];
bool flag[30];
int maxx=-1;
struct node{
	double op;
	int prev;
	int now;
	int id;
}t[30];
bool cmp(node s1,node s2)
{
	if(s1.op!=s2.op)return s1.op>s2.op;
	else 
	{
		if(s1.prev!=s2.prev)return s1.prev>s2.prev;
		else return s1.id<s2.id;
	}
}
void dfs2(int x,int y,int z)
{
	//cout<<z<<endl;
	if(x<=m)
	{
		maxx=max(maxx,y);
	}
	else return;
	for(int i=1;i<=n;i++)
	{
		if(flag[i])
		{
			flag[i]=false;
		//	cout<<1;
		//	if(z==4)cout<<1<<endl;
			dfs2(x+Map[z][i],y+a[i],z);
			flag[i]=true;
		}
	}
}
void dfs(int x)
{
	if(x==n+1)
	{
		++tmp;
		for(int i=1;i<=n;i++)
		{
			Map[tmp][i]=p[i];
		}
		return;
	}
	p[x]=1;
	dfs(x+1);
	p[x]=2;
	dfs(x+1); 
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&c,&T);
	while(T--)
	{
		scanf("%d%d",&n,&m);
		if(c>=0&&c<=5)
		{
			for(int i=1;i<=n;i++)
			{
				cin>>a[i];
			}
			dfs(1);
			int ans=0;
			for(int i=1;i<=tmp;i++)
			{
				for(int j=1;j<=n;j++)
				{
					rat[j]=a[j]/Map[i][j];
					node l;
					l.op=rat[j];l.prev=a[j];l.now=Map[i][j];l.id=j;
					t[j]=l;
				}
				sort(t+1,t+n+1,cmp);
				int num=m;int val=0;
				for(int j=1;j<=n;j++)
				{
					if(num>=t[j].now)
					{
						num-=t[j].now;
						val+=t[j].prev;
					}
				}
				memset(flag,true,sizeof(flag)); 
				maxx=-1;
				dfs2(0,0,i);
				//cout<<maxx<<endl;
				if(val==maxx)ans++;
			}
			printf("%d\n",ans);
		}
	}
}
