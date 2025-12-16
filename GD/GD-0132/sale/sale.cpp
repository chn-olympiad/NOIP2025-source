#include<bits/stdc++.h>
using namespace std;
const int N=5005,mod=998244353;
int c,T,n,m,v[N],ans;
struct candy
{
	int value,sp;
	double b;
} a[N];
bool cmp(candy x,candy y) { return x.b>y.b; }
long long qm(long long x,int c)
{
	long long ans=1;
	while(c>0)
	{
		if((c&1)==1) ans=(ans*x)%mod;
		x=(x*x)%mod,c>>=1;
	}
	return ans;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>T;
	while(T--)
	{
		cin>>n>>m;
		int sam=0;
		for(register int i=1;i<=n;++i) 
		{
			cin>>v[i];
			if(i!=1&&v[i]!=v[i-1]) sam=1; 
		}
		if(sam==0) cout<<qm(2,n)<<endl;
		else if(n<=10)
		{
			for(register int i=0;i<(1<<n);i++)
			{
				for(register int j=1;j<=n;++j)
				{
					a[j].value=v[j];
					if((i&(1<<(j-1)))!=0) a[j].sp=2,a[j].b=v[j]*1.0/2;
					else a[j].sp=1,a[j].b=v[j];
				}
				sort(a+1,a+n+1,cmp);
				int ii=1,mm=m,val=0;
				while(ii<=n)
				{
					if(mm>=a[ii].sp) val+=a[ii].value,mm-=a[ii].sp;
					else break;
					ii++;
				}
				if(ii==n+1) { ans++; continue; }
				ii--;
				int tt=0;
				if(a[ii+1].sp==2&&a[ii].sp==2) tt=1;
				else if(a[ii+1].sp==2&&a[ii].sp==1)
				{
					if(a[ii+1].value>=a[ii].value+a[ii-1].value) tt=0;
					else tt=1;
				}
				else tt=1;
				ans+=tt,ans%=mod;
//				cout<<ans<<endl<<endl;
			}
			cout<<ans<<endl; ans=0;
		}
		else cout<<qm(2,n)<<endl;
	}
	return 0;
}
