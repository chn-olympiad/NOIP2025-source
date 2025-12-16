#include<bits/stdc++.h>
using namespace std;
const long long mod = 998244353;
long long fard()
{
	char g;
	long long ret=0,f=1;
	g = getchar();
	while(!('0'<=g&&g<='9'))
	{
		if(g=='-') f = -1;
		g = getchar();
	}
	while('0'<=g&&g<='9')
	{
		ret = ret * 10 + g -'0';
		g = getchar();
	}
	return ret * f;
}
long long C,T,n,m,ans,a[5005];
struct node{
	long long csv,val,type;
	friend bool operator < (node x,node y)
	{
		return x.csv>y.csv||(x.csv==y.csv&&x.type==2);
	}
} p[10005];
void dfs(long long dep)
{
	if(dep==n+1)
	{
		node q[15];
		for(int i = 1;i<=n;i++)
		{
			q[i] = p[i];
		}
		
//		for(int i = 1;i<=n;i++) cout<<q[i].csv<<' ';
//		cout<<endl;
//		for(int i = 1;i<=n;i++) cout<<q[i].val<<' ';
//		cout<<endl;
//		for(int i = 1;i<=n;i++) cout<<q[i].type<<' ';
//		cout<<endl;
		sort(q+1,q+n+1);
//		for(int i = 1;i<=n;i++) cout<<q[i].csv<<' ';
//		cout<<endl;
//		for(int i = 1;i<=n;i++) cout<<q[i].val<<' ';
//		cout<<endl;
//		for(int i = 1;i<=n;i++) cout<<q[i].type<<' ';
//		cout<<endl;
		q[n+1].type = 1;
		q[n+1].val = 0;
		q[n+1].csv = 0;
		long long re1=0,re2=0,re3=0,mt=m;
		for(int i = 1;i<=n+1;i++)
		{
			if(mt>=q[i].type)
			{
				if(mt==2&&q[i].type==1)
				{
					re1 = q[i].val;
				}
				mt -= q[i].type;
			}
			if(mt==1&&q[i].type==2&&re2==0) re2 = q[i].val;
			if(mt==0&&re1!=0&&re2!=0&&q[i].type==1)
			{
//				for(int i = 1;i<=n;i++) cout<<q[i].csv<<' ';
//				cout<<endl;
//				for(int i = 1;i<=n;i++) cout<<q[i].val<<' ';
//				cout<<endl;
//				for(int i = 1;i<=n;i++) cout<<q[i].type<<' ';
//				cout<<endl;
//				re3 = q[i].val;
//				cout<<i<<' '<<re1<<' '<<re2<<' '<<re3<<endl;
				if(re1+re3<re2) return;
				else re1 = 0;
			}
		}
		//cout<<endl;
		ans++;
		return;
	}
	p[dep].val = a[dep];
	p[dep].type = 1;
	p[dep].csv =  p[dep].val*2;
	dfs(dep+1);
	p[dep].type = 2;
	p[dep].csv =  p[dep].val;
	dfs(dep+1);
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	C = fard();
	T = fard();
	while(T--)
	{
		n = fard();m = fard();
		for(int i = 1;i<=n;i++) a[i] = fard();
		//if(T!=997) continue;
		if(C<=5)
		{
			ans = 0;
			dfs(1);
			cout<<ans<<endl;
		}
		else if(C==18)
		{
			ans = 1;
			for(int i = 1;i<=n;i++) ans = (ans*2)%mod;
			cout<<ans<<endl;
		}
	}
	return 0;
}
