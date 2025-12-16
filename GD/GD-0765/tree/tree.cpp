#include<iostream>
#include<cstring>
#include<string>
#include<cstdio>
#include<vector>
#include<algorithm>
using namespace std;
const int Max=5001;
int read()
{
	int sum=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9'){if(c=='-')f=-1;c=getchar();}
	while(c>='0'&&c<='9'){sum=sum*10+c-'0',c=getchar();}
	return sum*f;
}
vector<int> a[Max];
int deep[Max],maxx[Max],cnt,ans;
void bfs1(int now,int fa)
{
	
	deep[now]=deep[fa]+1;
	for(auto i:a[now])
	{
		bfs1(i,now);
		if(deep[maxx[now]]<deep[i]) maxx[now]=i;
	}
} 
void bfs2(int now,int fa,int pd)
{
	if(maxx[now]!=0)
	{
		if(pd==1)bfs2(maxx[now],fa,1);
		else bfs2(maxx[now],fa,0);
	} 
	for(auto i:a[now]) if(i!=maxx[now]) bfs2(i,now,0);
	cnt++;
	if(pd==1) ans+=cnt;
} 
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	t=read();
	while(t--)
	{
		int n,m;
		n=read(),m=read();
		ans=0,cnt=0;
		for(int i=1;i<=n;i++) a[i].clear();
		for(int i=2;i<=n;i++) 
		{
			int x;
			x=read();
			a[x].push_back(i);
		}
		bfs1(1,1);
		bfs2(1,1,1);
		cout<<ans<<endl;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;

} 
