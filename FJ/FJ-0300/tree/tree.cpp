#include<bits/stdc++.h>
using namespace std;
const int N=8001;
int t,m,n,f[N],dep[N],ans[N],ok[N],lf[N],bon[N],sum,maxn;
long long aans;
vector<int>e[N];
void read(int &x)
{
	x=0;bool f=0;
	char c=getchar();
	while(c<'0'||c>'9')
	{
		if(c=='-')
			f=1;
		c=getchar();
	}
	while(c>='0'&&c<='9')
	{
		x=x*10+c-'0';
		c=getchar();
	}
	if(f)
		x=-x;
	return;
}
void write(int x)
{
	if(x<0)
	{
		putchar('-');
		x=-x;	
	}
	if(x>9)
		write(x/10);
	putchar('0'+x%10);
	return;
}
void dfs(int x,int fa)
{
	dep[x]=dep[fa]+1;
	bool fl=0;
	for(int y:e[x])
	{
		if(y==fa)
			continue;
		fl=1;
		dfs(y,x);
	}
	if(fl)
	{
	//	cout<<x<<" has sons.\n";
		//	cout<<"ok"<<fa<<"=0\n";
		ok[fa]=0;
	}
	
	if(!fl)
	{
		lf[x]=1;
		bon[fa]=1;
		ok[x]=0;
	}
	return;
}
void solve(int x,int fa)
{
	if(ok[x])
	{
		sum=0;
			for(int y:e[x])
			{
					if(y==fa)
						continue;
					solve(y,x);
			}
		//	cout<<"sum="<<sum<<endl;
			ans[x]+=sum+1;
			if(!lf[x])
				ans[fa]=max(ans[fa],ans[x]+1);	
		}
		else
		{
		//	cout<<"lf"<<x<<"="<<lf[x]<<endl;
			if(lf[x]==1)
			{
				//cout<<"plused";
				++sum;
			}
			for(int y:e[x])
			{
					if(y==fa)
						continue;
					solve(y,x);
			}
			if(!lf[x])
				ans[fa]=max(ans[fa],ans[x]+1);
		}
	return;
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	read(t);
	while(t--)
	{
		aans=0;
		memset(bon,0,sizeof(bon));
		memset(dep,0,sizeof(dep));
		memset(ans,0,sizeof(ans));
		memset(e,0,sizeof(e));
		memset(lf,0,sizeof(lf));
		read(n);read(m);
		for(int i=1;i<=n;++i)
			ok[i]=1;
		for(int i=2;i<=n;++i)
		{
			read(f[i]);
			e[f[i]].push_back(i);
		}
		dfs(1,0);
		solve(1,0);
		
		//for(int i=1;i<=n;++i)
			//cout<<"lf="<<lf[i]<<' ';
	//	cout<<endl;
		for(int i=1;i<=n;++i)
		{
				aans+=ans[i];
				if(bon[i])
					++aans;
				//cout<<ans[i]<<' ';
		}
		
		//printf("\n");
		cout<<aans<<endl;
	}
	return 0;
}
