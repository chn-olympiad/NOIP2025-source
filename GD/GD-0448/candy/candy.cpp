#include<cstdio>
#include<iostream>
#include<algorithm>
#include<queue>
#include<set>
//#include<ctime>
//bool Iaminthestart; 
using namespace std;
char *p1,*p2,buf[100000];
#define nc() p1==p2&&(p2=(p1=buf)+fread(buf,1,100000,stdin),p1==p2)?EOF:*p1++
int read()
{
	int x=0;
	char ch=nc();
	for(;ch>57||ch<48;ch=nc());
	for(;ch>47&&ch<58;ch=nc()) x=(x<<3)+(x<<1)+ch-48;
	return x;
}
void write(int x)
{
	if(x>9) write(x/10);
	putchar(x%10+48);
	return;
}
constexpr int inf=2147483647;
int n,m;
int xi[100010],yi[100010];
int mi=inf;
struct node{
	int val,nex;
	bool operator < (const node &x) const
	{
		return val>x.val||(val==x.val&&nex<x.nex);
	}
};
int dfs(int cnt,int cost)
{
	int ma=cnt;
	for(int i=1;i<=n;++i)
	{
		if(xi[i]<=cost)
		{
			swap(xi[i],yi[i]);
			ma=max(ma,dfs(cnt+1,cost-yi[i]));
			swap(xi[i],yi[i]);
		}
	}
	return ma;
}
multiset<node> q;
int dfs2(int cnt,int cost)
{
	int ma=cnt;
	auto u=q.begin();
	node it=*u;
	if(cost>=(it.val))
	{
		q.erase(u);
		q.insert({it.nex,it.val});
		if(cost<mi)
		{
			ma=max(ma,dfs2(cnt+1,cost-it.val));
		}
		else
		{
			auto fi=q.begin();
			node ti=*fi;
			if(ti.val+it.val>mi)
			{
				ma=max(ma,dfs2(cnt+2,cost-mi));
			}
			else
			{
				q.erase(fi);
				q.insert({ti.nex,ti.val});
				ma=max(ma,dfs2(cnt+2,cost-it.val-ti.val));
				q.erase(q.find({ti.nex,ti.val}));
				q.insert(ti);
			}
		}
		q.erase(q.find({it.nex,it.val}));
		q.insert(it);
	}
	return ma;
}
int main()
{
//不要注释 
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout); 
//不要注释
//	long long start_time=clock();
	n=read(),m=read();
	bool flag=1;//特判性质A 
	for(int i=1;i<=n;++i) 
	{
		xi[i]=read();
		yi[i]=read();
		if(xi[i]!=yi[i])
		{
			flag=0;//不符合性质A 
		}
		mi=min(mi,xi[i]+yi[i]);
	}
	if(flag)//性质A部分 
	{
		mi>>=1;
		write(m/mi);//一直买最小的即可 
		return 0;
	}
	if(n<=7)
	{
		write(dfs(0,m));//O((m/(minV))^n)暴力
		return 0;
	}
	for(int i=1;i<=n;++i)
	{
		q.insert({xi[i],yi[i]});
	}
	write(dfs2(0,m));//错解，但有极低概率获取分数 
//	bool Iamintheend;
//	cerr<<"memory:"<<(&Iamintheend)-(&Iaminthestart)<<"MB\n";
//	long long end_time=clock();
//	cerr<<"time:"<<(end_time-start_time)/CLOCKS_PER_SEC<<"ms";
	return 0;
}//15+15=30
