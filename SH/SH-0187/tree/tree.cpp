#include<bits/stdc++.h>
using namespace std;
long long n,m,ans,ans1,en,t,x;
struct node
{
	long long head,sum,num,mx,flag;
}p[8010];
struct edge
{
	long long nxt,num;
}e[16010];
long long addline(long long x,long long y)
{
	e[++en].num=y;
	e[en].nxt=p[x].head;
	p[x].head=en;
	return 0;
}
long long dfs(long long now,long long fa)
{
	if(now!=1 && e[p[now].head].nxt==0)
	{
		p[now].num=1;
		return 0;
	}
	long long mxn=0,mx=0;
	p[now].num=1;
	for(long long i=p[now].head;i>0;i=e[i].nxt)
	{
		if(e[i].num==fa)
			continue;
		dfs(e[i].num,now);
		p[now].num+=p[e[i].num].num;
		if(p[e[i].num].num>mx)
		{
			mx=p[e[i].num].num;
			mxn=e[i].num;
		}
	}
	p[now].mx=mxn;
	return 0;
}
long long dfs1(long long now,long long fa)
{
	ans+=p[now].num;
//	cout<<now<<endl;
	for(long long i=p[now].head;i>0;i=e[i].nxt)
	{
		if(e[i].num==fa)
			continue;
		if(e[i].num==p[now].mx)
		{
			dfs1(e[i].num,now);
		}
	}
	return 0;
}
long long dfs2(long long now,long long fa)
{
//	cout<<now<<"&"<<fa<<endl; 
	if(now!=1 && e[p[now].head].nxt==0)
	{
		p[now].flag=1;
		return 1;
	}
	long long sum=0;
	for(long long i=p[now].head;i>0;i=e[i].nxt)
	{
		if(e[i].num==fa)
			continue;
		sum+=dfs2(e[i].num,now);
	}
//	cout<<now<<":"<<sum<<endl;
	for(long long i=p[now].head;i>0;i=e[i].nxt)
	{
		if(e[i].num==fa)
			continue;
		p[now].sum=max(p[now].sum,p[e[i].num].sum);
	}
	p[now].sum+=sum;
	if(sum==0)
		p[now].sum++;
	if(sum!=0)
	{
		long long tmp=0;
		for(long long i=p[now].head;i>0;i=e[i].nxt)
		{
	//		cout<<now<<" "<<e[i].num<<endl;
			if(e[i].num==fa)
				continue;
			if(p[e[i].num].sum<=0)
				p[e[i].num].sum=tmp++;
		}
		p[now].sum=max(tmp,p[now].sum);
	}
	return 0;
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%lld",&t);
	while(t--)
	{
		ans=0;
		ans1=0;
		en=0;
		scanf("%lld%lld",&n,&m);
		for(long long i=1;i<=n;i++)
		{
			p[i].head=0;
			p[i].sum=0;
			p[i].num=0;
			p[i].flag=0;
		}
		for(long long i=2;i<=n;i++)
		{
			scanf("%lld",&x);
			addline(i,x);
			addline(x,i);
		}
		dfs(1,0);
		dfs1(1,0);
//		for(long long i=1;i<=n;i++)
//			cout<<i<<" "<<p[i].num<<endl;
		dfs2(1,0);
//		for(long long i=1;i<=n;i++)
//			cout<<i<<" "<<p[i].sum<<endl;
		for(long long i=1;i<=n;i++)
		{
			if(p[i].flag==1)
			{
//				cout<<"*"<<i<<endl;
				if(p[i].sum==0)
					ans1++;
//				cout<<ans<<endl;
			}
			else
			{
				ans1+=p[i].sum+1;
//				cout<<ans<<endl;
			}
		}
//		cout<<ans1<<endl;
		printf("%lld\n",max(ans,ans1));
	}
	return 0;
}
