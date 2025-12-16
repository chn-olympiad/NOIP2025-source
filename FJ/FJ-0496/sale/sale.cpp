#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod=998244353;
int a[100005],s[100005],f[100005];
struct node{
	int flag,num;
	double x;
}q[100005],p[100005];
int n,m;
bool cmp(node x,node y)
{
	if(x.x==y.x)
		return x.num>y.num;
	return x.x>y.x;
}
int dfs(int step)
{
	if(step==n+1)
	{
		memset(f,0,sizeof(f));
		for(int i=1;i<=n;i++)
			for(int j=m;j>=q[i].flag;j--)
				f[j]=max(f[j],f[j-q[i].flag]+q[i].num);
		for(int i=1;i<=n;i++)
			p[i]=q[i];
		sort(p+1,p+n+1,cmp);
		int y=m,ans=0;
		for(int i=1;i<=n;i++)
		{
			if(y>=p[i].flag)
			{
				y-=p[i].flag;
				ans+=p[i].num;
			}
		}
		if(ans==f[m])
			return 1;
		else return 0;
	}
	else{
		int ans=0;
		q[step].num=a[step];
		q[step].flag=1;
		q[step].x=q[step].num*1.0/q[step].flag;
		ans+=dfs(step+1);
		q[step].flag=2;
		q[step].x=q[step].num*1.0/q[step].flag;
		ans+=dfs(step+1);
		return ans;
	}
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int opt,t;
	cin>>opt>>t; 
	s[0]=1;
	for(int i=1;i<=100000;i++)
	{
		s[i]=s[i-1]*2;
		s[i]%=mod;
	}
	while(t--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		sort(a+1,a+n+1);
		if(m==2)
		{
			int ans=0;
			for(int i=n-1;i>=1;i--)
			{
				if(a[i]*2<=a[n])
					break; 
				for(int j=i-1;j>=0;j--)
				{
					if(a[i]+a[j]<a[n])
					{
						ans+=s[j];
						ans%=mod;
						break;
					}
				}
			}
			cout<<(s[n]+mod-ans)%mod<<endl;
		}
		else if(m==2*n-1||opt==18)
		{
			cout<<s[n]%mod<<endl;
		}
		else if(m==2*n-2)
		{
			int ans=0;
			if(a[2]<a[1]*2)
				ans++;
			cout<<(s[n]+mod-ans)%mod<<endl;
		}
		else{
			cout<<dfs(1)<<endl;
		}
	}
	return 0;
}
/*
0 1
3 2
1 3 5
*/
