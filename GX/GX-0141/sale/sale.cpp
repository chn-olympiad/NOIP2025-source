#include<bits/stdc++.h>

using namespace std;

int c,t;
long long n,m;
long long a[10005],b[10005]={1},aum[10005],w[10005],f[10005],refer[10005];
long long h=0,maxn,flag,num,ans;

void solve()
{
	for(int i=1;i<=n;i++)
	{
		refer[i]=0;
		//a[i]=aum[i]-aum[i-1];
		w[i]=a[i]/b[i];
	}
		int i=0;
		long long ds2=0;
		while(i<m)
		{
			maxn=0;
			for(int j=1;j<=n;j++)
			{
				if(w[j]>maxn)
				{
					maxn=w[j];
					flag=j;
				}
			}
				if(i+b[flag]<=m)
				{
					num+=a[flag];
					w[flag]=0;
					i+=b[flag];
				}
				ds2++;
				if(ds2==n)
				{
					break;
					}
				//cout<<num<<"*";
		}
		//cout<<num<<endl;
		int ds=0;
		for(int i=1;i<=m;i++)
		{
			f[i]=f[i-1];
			for(int j=1;j<=n;j++)
			{
				if(i-b[j]>=0&&refer[j]!=1)
				{
					if(f[i]<f[i-b[j]]+a[j])
					ds=j;
					f[i]=max(f[i],f[i-b[j]]+a[j]);
				}
				//cout<<refer[j]<<" ";
			}
			//cout<<ds<<" ";
			refer[ds]=1;
		}
			//cout<<endl<<f[m]<<"/";
		if(f[m]==num)
		{
			ans++;
		}
}

void dfs(int x)
{ 
	b[h]=x;
	if(h==n)
	{

		num=0;
		solve();
		return;
	}	
		h++;
		dfs(1);
		dfs(2);
		h--;
}


int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
			if(a[i]<2)
			b[i]=0;
			aum[i]=aum[i-1]+a[i];
		}
		memset(f,0,sizeof(0));
		dfs(1);
		memset(f,0,sizeof(0));
		//dfs(2);
		
		cout<<ans<<endl;;
	}
}
