#include<bits/stdc++.h>
using namespace std;
#define int long long

const int mod=998244353;
int a[5005];
int c[5005][5005];
int jie2[5005];
int n,m;
int typ,t;

int dis(int x,int y)
{
	return max(x-y,y-x);
}

signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>typ>>t;
	//预处理c 
	jie2[0]=1;
	for(int i=1;i<=5000;i++)
	{
		jie2[i]=jie2[i-1]*2%mod;
	}
	for(int i=0;i<=5000;i++)
	{
		c[i][0]=1;
		for(int j=1;j<=i;j++)
		{
			c[i][j]=c[i-1][j]+c[i-1][j-1];
			c[i][j]%=mod;
		}
	}
	while(t-->0)
	{
		//init();
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		sort(a+1,a+n+1);
		//从大到小排序
		int j=1;
		int ans=0;
		a[n+1]=0;
		for(int i=1;i<=n;i++)//第一颗被放弃的二元糖 
		{
			int jl=upper_bound(a+1,a+n+1,a[i]/2)-a;
			//[j+1,k]都必须是二元糖 
			for(int j=jl;j<i and a[j]<a[i];j++)
			{
				int k=lower_bound(a+1,a+n+1,a[i]-a[j])-a;
				if(k==1)
				{
					if(m-dis(i,n)>=0) 
					{
						int tmp1=c[dis(j,n)][m-dis(i,n)];//i
						//cout<<"%%%"<<i<<" "<<j<<" "<<k<<" "<<tmp1<<endl;
						ans+=tmp1;
						ans%=mod;
					}
				} 
				else if(m-dis(i,n)-1>=0) 
				{
					int tmp1=c[dis(j,n)][m-dis(i,n)-1]*jie2[dis(0,k-1)]%mod;//i
					//cout<<"!!!"<<i<<" "<<j<<" "<<k<<" "<<tmp1<<endl;
					ans+=tmp1;
					ans%=mod;
				}
			}
		}
		ans=jie2[n]-ans;
		ans=(ans%mod+mod)%mod; 
		cout<<ans<<'\n';
	}
	return 0;
} 

/*1 1
5 5
483903342 335678433 241951671 241951671 251607302*/
