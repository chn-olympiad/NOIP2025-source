#include<bits/stdc++.h>
using namespace std;
int c,T;
int n,m;
int ans=0;
const int mod=998244353;
struct node{
	double val;
	int num;
}a[5005],b[5005];
bool cmp(node ttt,node kkk)
{
	if(ttt.val!=kkk.val)
	return ttt.val<kkk.val;
	else return ttt.num>kkk.num;
}
bool cmp2(node ttt,node kkk)
{
	if(ttt.val!=kkk.val)
	return ttt.val>kkk.val;
	else return ttt.num>kkk.num;
}
struct node2{
	int aaa,bbb,ccc,ddd;
}aa[41];
bool cmp3(node2 ttt,node2 kkk)
{
	if(ttt.bbb!=kkk.bbb)
	return ttt.bbb>kkk.bbb;
	else return ttt.ddd<kkk.ddd;
}
int check()
{
	for(int i=1;i<=n;i++)
	{
		if(aa[i].aaa)
		aa[i].bbb=aa[i].ccc*2;
		else
		aa[i].bbb=aa[i].ccc;
	}
	sort(aa+1,aa+1+n,cmp3);
	bool flagn=true;
	for(int i=1;i<=n;i++)
	{
		if(aa[i].aaa==0&&m==1)
		{
			int point1=0,point2=0;
			for(int j=i-1;j>=1;j--)
			if(aa[j].aaa==1)
			{
				point1=j;
				break;
			}
			for(int j=i+1;j<=n;j++)
			if(aa[j].aaa==1)
			{
				point2=j;
				break;
			}
			if(aa[i].bbb*2>aa[point1].bbb+aa[point2].bbb)
			{
				return false;
			}
			else
			return true;
		}
		m-=aa[i].aaa;
		if(aa[i].aaa==0)
		m-=2;
		if(m==0)
		return true;
	}
}
int dfs(int x)
{
	if(x==n+1)
	{
		if(check())
		ans++;
	}
	else{
		for(int i=0;i<=1;i++)
		{
			aa[x].aaa=i;
			dfs(x+1);
		}
	}
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>T;
	while(T--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i].val;
			b[i].val=a[i].val/2;
			a[i].num=i;
			b[i].num=i;
		}
		if(m==2*n-1)//2µÄn´Î 
		{
			long long p=2,t=1;
			while(n/2>0)
			{
				if(n&1)
				{
					t*=p;t%=mod;
				}
				p*=p;
				p%=mod;
				n/=2;
			}
			p*=t;
			p%=mod;
			cout<<p<<endl;
		}
		else if(m==n*2-2)
		{
			sort(a+1,a+1+n,cmp);
			sort(b+1,b+1+n,cmp);
			long long p=2,t=1;
			while(n/2>0)
			{
				if(n&1)
				{
					t*=p;t%=mod;
				}
				p*=p;
				p%=mod;
				n/=2;
			}
			p*=t;
			p%=mod;
			if(a[2].val!=a[1].val)
			{
				if(a[1].val*2>=a[2].val&&a[1].num<a[2].num)
				{
					p--;	
				}
				else if(a[1].val*2>a[2].val)
				{
					p--;
				}
			}
			p+=mod;
			p%=mod;
			cout<<p<<endl;
		}
		else if(m==2)
		{
			sort(a+1,a+1+n,cmp2);
			long long p=2,t=1;
			int kk=n;
			n--;
			while(n/2>0)
			{
				if(n&1)
				{
					t*=p;t%=mod;
				}
				p*=p;
				p%=mod;
				n/=2;
			}
			p*=t;
			p%=mod;
			for(int i=2;i<=kk-1;i++)
			{
				if(a[1].val/2<a[i].val||(a[1].val/2<=a[i].val&&a[1].num>a[i].num))
				{
					for(int j=i+1;j<=kk;j++)
					{
						if(a[i].val+a[j].val>=a[1].val)
						{
							n=kk-j;
							int pn=2,t=1;
							if(n==0)
							{
								pn=1;
							}
							while(n/2>0)
							{
								if(n&1)
								{
									t*=pn;
									t%=mod;
								}
								pn*=pn;
								pn%=mod;
								n/=2;
							}
							pn*=t;
							pn%=mod;
							p+=pn;
							p%=mod;
						}
						else
						break;
					}
				}
			}
			p++;
			for(int i=2;i<=kk;i++) 
			{
				if(a[i].val<a[1].val/2)
				p++;
				else if(a[i].val==a[1].val/2&&a[i].num>a[1].num)
				p++;
			}
			p+=mod;
			p%=mod;
			cout<<p<<endl;
		}
		else if(n<=40)
		{
			for(int i=1;i<=n;i++)
			{
				aa[i].ccc=a[i].val;
			}
			dfs(1);
			cout<<ans;
		} 
	}
	return 0;
}
