#include<bits/stdc++.h>
using namespace std;
int c,t,n,m,cnt,mm,mod=998244353;long long s,ans;
struct note{
	int pos;long long a,w;
}ca[5001];
bool cmp1(note i,note j)
{
	if(i.a*1.0/i.w!=j.a*1.0/j.w)
		return i.a*1.0/i.w>j.a*1.0/j.w;
	if(i.a!=j.a)
		return i.a>j.a;
	return i.pos<j.pos;
}
bool cmp2(note i,note j)
{
	return i.pos<j.pos;
}
void Mod()
{
	cnt=(cnt+1>=mod)?(cnt+1-mod):(cnt+1);
}
void dfs(int x)
{
	if(x>n)
	{
		sort(ca+1,ca+n+1,cmp1);
		mm=m,s=0;
		for(int i=1;i<=n;i++)
			if(mm>=ca[i].w) 
				mm=mm-ca[i].w,s=s+ca[i].a;
		if(s>ans)
			ans=s,cnt=0;
		if(s==ans)
			Mod();
		sort(ca+1,ca+n+1,cmp2);
		return;
	}
	ca[x].w=1;
	dfs(x+1);
	ca[x].w=2;
	dfs(x+1);
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>m,ans=0;
		for(int i=1;i<=n;i++)
			cin>>ca[i].a,ca[i].pos=i;
		dfs(1);
		cout<<cnt<<"\n";
	}
	return 0;
}
