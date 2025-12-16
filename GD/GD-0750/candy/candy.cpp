#include<bits/stdc++.h>
using namespace std;
struct node{
	int x,num;
}a[100005],b[100005],c[100005];
struct node2{
	int x;
}t[100005];
int n,m;
int ans=0;
bool use[100005];
bool cmp(node aaa,node bbb)
{
	return aaa.x<bbb.x;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	memset(use,true,sizeof(use));
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i].x>>b[i].x;
		t[i].x=a[i].x;
		c[i].x=a[i].x+b[i].x;
		a[i].num=i;
		b[i].num=i;
		c[i].num=i;
	}
	sort(a+1,a+1+n,cmp);
	sort(b+1,b+1+n,cmp);
	sort(c+1,c+1+n,cmp);
	int ai=1,bi;
	while(c[1].x>=a[ai].x*2&&ai<=n)
	{
		ans++;
		m-=a[ai].x;
		use[a[ai].num]=false;
		ai++;
	}
	if(use[c[1].num])
	{
		ans+=2*(m/c[1].x);
		m-=(m/c[1].x)*c[1].x;
		ai=1;
		bi=1;
		bool flag=false;
		while(m-a[ai].x>0)
		{
			if(use[a[ai].num])
			{
				flag=true;
				break;
			}
			ai++;
		}
		while(m-b[bi].x>0)
		{
			if(!use[a[bi].num])
			{
				flag=true;
				break;
			}
			bi++;
		}
		if(flag)
		{
			ans++;
		}
	}
	else
	{
		ans--;
		m+=t[c[1].num].x;
		ans+=2*(m/c[1].x);
		m-=(m/c[1].x)*c[1].x;
		use[c[1].num]=true;
		ai=1;
		bi=1;
		bool flag=false;
		while(m-a[ai].x>0)
		{
			if(use[a[ai].num])
			{
				flag=true;
				break;
			}
			ai++;
		}
		while(m-b[bi].x>0)
		{
			if(!use[b[bi].num])
			{
				flag=true;
				break;
			}
			bi++;
		}
		if(flag)
		{
			ans++;
		}
	}
	cout<<ans<<endl;
}
