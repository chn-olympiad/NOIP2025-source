#include<bits/stdc++.h>
using namespace std;
const int N=5005;
const int mod=998244353;
int a[N];
long long pre1[N];
long long pre2[N];
struct node
{
	int u,v;
	int op;
};
bool cmp(node x,node y)
{
	if(x.u==y.u)
	{
		if(x.op==y.op) return x.v<y.v;
		return x.op>y.op;
	 } 
	return x.u>y.u;
}
long long qmod(long long a,long long b)
{
	long long ans=1;
	while(b)
	{
		if(b&1) ans=ans*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return ans;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	scanf("%d%d",&c,&t);
	while(t--)
	{
		int n,m;
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++) scanf("%d",&a[i]);
		sort(a+1,a+1+n,greater<int>());
		if(n<=10)
		{
			int ans=0;
			for(int i=0;i<(1<<n);i++)
			{
				vector<int> g1,g2;
				for(int j=0;j<n;j++)
				{
					if(i>>j&1) g1.push_back(a[j+1]); 
					else g2.push_back(a[j+1]);
				}
				if(g1.size()) pre1[0]=g1[0];
				for(int i=1;i<g1.size();i++) pre1[i]=pre1[i-1]+g1[i];
				if(g2.size()) pre2[0]=g2[0];
				for(int i=1;i<g2.size();i++) pre2[i]=pre2[i-1]+g2[i]; 
				vector<node > g3;
				
				int len=g2.size();
				long long mx=pre2[min(m/2,len)-1];
				for(int j=0;j<g1.size();j++)
				{
					if(m-j-1<0) break;
					int sheng=(m-j-1)/2;
					sheng=min(sheng,len);
					mx=max(mx,1LL*pre1[j]+pre2[sheng-1]);
				}
//				if(i==7) cout<<mx<<"\n";
				g3.clear();
				for(int j=0;j<g1.size();j++)
				{
					g3.push_back({g1[j]*2,j,1});
				}
				for(int j=0;j<g2.size();j++)
				{
					g3.push_back({g2[j],j,2});
				}
				sort(g3.begin(),g3.end(),cmp);
				int w=m;
				long long cnt=0;
				for(auto i:g3)
				{
					if(i.op==1&&w>=1)
					{
//						i.u/=2;
						w--;
						cnt=cnt+i.u/2;
					}
					else if(i.op==2&&w>=2)
					{
						w-=2;
						cnt=cnt+i.u;
					}
				}
				if(cnt==mx)
				{
					ans++;
//					cout<<i<<"\n";
				}
			}
			printf("%d\n",ans);
		}
		else if(c==18)
		{
			printf("%lld\n",qmod(2,n));
		}
		else if(m==2)
		{
			sort(a+1,a+1+n);
			long long ans=0;
			for(int i=1;i<=n;i++)
			{
				int k=n;
				while(k>=1&&a[k]*2>a[i]) k--;
				for(int j=1;j<=n;j++)
				{
					if(j==i||2*a[j]<=a[i]) continue;
					while(k>=1&&a[k]+a[j]>=a[i]) k--;
					ans=(ans+k)%mod;
				}
			}
//			int k=1;
			for(int i=1;i<n;i++)
			{
				if(2*a[i]>a[n]) ans=(ans+qmod(2,i-1))%mod; 
			}
			printf("%lld\n",(qmod(2,n)-ans+mod)%mod);
		}
	}
}
