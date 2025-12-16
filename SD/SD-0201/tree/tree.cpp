#include<bits/stdc++.h>
#include<chrono>
#define ll long long
#define pb push_back
#define mp make_pair
#define ms microseconds
#define N 4005
#define M 8005
using namespace std;
using namespace chrono;
auto Star=system_clock::now();
auto GetTime(){return (double)(duration_cast<ms>(system_clock::now()-Star).count())*ms::period::num/ms::period::den;}
void PrintTime(){cout<<"cost= "<<GetTime()<<"s."<<endl;}
int read()
{
	int t=0,f=1;char ch=getchar();
	while(!isdigit(ch)){if(ch=='-') f=-1;ch=getchar();}
	while(isdigit(ch)) t=t*10+ch-48,ch=getchar();
	return t*f;
}
int n,m;
//int dp[N][N],sz[N];
int fst[N],nxt[M],to[M],idx=-1;
void add(int x,int y){idx++;nxt[idx]=fst[x];fst[x]=idx;to[idx]=y;} 
//const int inf=-0x3f3f3f3f;
int ans=0,book[10][10],a[10],tmp;
void DP(int x,int fa)
{
	int i,j;
	book[x][a[x]]=1;
	for(i=fst[x];~i;i=nxt[i])
	{
		int y=to[i];if(y==fa) continue;
		DP(y,x);
		for(j=0;j<=n;j++) if(book[y][j]) book[x][j]=1;
	}
	for(i=0;i<=n;i++) if(!book[x][i]) break;
//	printf("x=%d i=%d\n",x,i);
	tmp+=i;
}
int getnum()
{
	tmp=0; memset(book,0,sizeof(book));
	DP(1,0);
	return tmp;
}
void dfs(int cnt)
{
	if(cnt==n+1) 
	{
//		for(int i=1;i<=n;i++) printf("%d ",a[i]);printf("\n");
		int num=getnum();
//		printf("num=%d\n",num);
		ans=max(ans,num);
		return ;
	}
	for(int i=0;i<=n;i++) a[cnt]=i,	dfs(cnt+1);
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T=read(),i,j;
	while(T--)
	{
		ans=0;
		memset(fst,-1,sizeof(fst));idx=-1;
		n=read(),m=read();
		for(i=2;i<=n;i++)
		{
			int x=read();
			add(i,x);add(x,i);
		}
		dfs(1);
		printf("%d\n",ans);		
	}
	
	return 0;
//	fclose(stdin);
//	fclose(stdout);
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3

*/

