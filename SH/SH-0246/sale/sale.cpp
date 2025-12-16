#include<bits/stdc++.h>
using namespace std;
int C,T,n,m;
long long t;
int a[5009];
const int INF=998244353;
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>C>>T;
	for(;T>=1;T--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		if(n<=5)
		{
			t=int(pow(2,n));
			for(int i=1;i<=n;i++)
			{
				int b[6],maxn=0;
				for(int j=1;j<=n;j++) maxn=max(maxn,a[j]);
				for(int j=1;j<=n;j++) b[j]=a[j];
				int c[6]={0,1,1,1,1,1};
				for(int j=i;j<=n;j++)
				{
					b[j]/=2,c[j]=2;
					int mm=m,num=0,iused[6]={};
					while(mm>0)
					{
						int mp,mn=0;
						for(int k=1;k<=n;k++)
						{
							if((mn<b[k]&&iused[k]==0)||(mn==b[k]&&a[k]>a[mp]&&iused[k]==0)) mn=b[k],mp=k;
							iused[k]=1;
							if(mm>=c[mp]) mm-=c[mp],num+=b[mp];
							for(int o=1;o<=n;o++)
							if(iused[o]==0) break;
							else if(o==n) mm=0;
						}
					}
					if(num<maxn) t--;
					cout<<i<<j<<t<<num<<"\n";
				} 
			}
			cout<<t<<endl;
			t=0;
		}
		else if(m==2)
		{
			sort(a+1,a+n+1);
			t=1;
			for(int i=1;i<=n;i++)
			{
				t*=2;
				if(t>INF) t-=t/INF*INF; 
			}
			int pos=0;
			for(int i=n;i>=1;i--)
			{
				if(a[i]<=a[n]/2)
				{
					pos=i;
					break;
				} 
			}
			int pp=0;
			for(int i=pos+1;i<n;i++)
			{
				for(int j=pos;j>=1;j--) if(a[i]+a[j]<a[n]){
					pp=j;break;
				}
				long long tt=1;
				for(int i=1;i<=pp;i++)
				{
					t*=2;
					if(t>INF) t-=t/INF*INF;
				}
				t-=tt;
				if(t<0) t+=INF;
			}
			cout<<t%INF;
			t=0;
		}
	}
}
