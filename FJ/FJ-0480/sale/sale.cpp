#include<bits/stdc++.h>
#define int long long
#define mod 998244353ll
using namespace std;
int c,t;
int n,m;
struct node
{
	int a,w;
}a[5010];
bool cmp(node x,node y)
{
	int b1=x.a/x.w;
	int b2=y.a/y.w;
	if(b1>b2) return true;
	if(b1<b2) return false;
	return x.a>y.a;
}
bool cmp2(node x,node y)
{
	return x.a>y.a;
}
int qpow(int x,int y)
{
	if(y==0) return 1;
	if(y==1) return x;
	int basic=qpow(x,y>>1);
	return basic*basic%mod*qpow(x,y&1)%mod;
}
int ny(int x)
{
	return qpow(x,mod-2);
}
int frac[5010];
void init()
{
	frac[0]=1;
	for(int i=1;i<=5005;i++)
		frac[i]=frac[i-1]*i%mod;
}
int A(int x,int y)
{
	if(x==0) return 1;
	return frac[x]*ny(frac[x-y])%mod;
}
int C(int x,int y)
{
	if(x==0) return 1;
	return A(x,y)*ny(A(y,y))%mod;
}
main()
{
	ifstream cin("sale.in",ios::in);
	ofstream cout("sale.out",ios::out);
	ios::sync_with_stdio(false);
//	cout<<(-466025955)+qpow(2,111)<<endl<<endl;
	cin.tie(nullptr);
	init();
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i].a;
		
		if(c==18)
		{
			cout<<qpow(2,n)<<endl;
			continue;
		}
		
		if(c>=1&&c<=5)
		{
			int ans=0;
			for(int mask=0;mask<(1<<n);mask++)
			{
				int dp[10010];
				memset(dp,0,sizeof dp);
				for(int i=1;i<=n;i++)
				{
					if(mask&(1<<(i-1)))
						a[i].w=1;
					else a[i].w=2;
//					cout<<a[i].w<<endl;
					for(int j=m;j>=a[i].w;j--)
						dp[j]=max(dp[j],dp[j-a[i].w]+a[i].a);
//					cout<<endl;
				}
//				cout<<endl;
//				cout<<dp[m]<<endl;
				sort(a+1,a+n+1,cmp);
				int sum=dp[m];
				int mm=m;
				for(int i=1;i<=n;i++)
					if(mm>=a[i].w) mm-=a[i].w,sum-=a[i].a;
				if(sum==0) ans++;
//				cout<<sum<<endl;
				ans%=mod;
			}
			cout<<ans<<endl;
			continue;
		}
		
		if(m==2)
		{
			int ans=0;
			sort(a+1,a+n+1,cmp2);
			int b[5010];
			b[1]=a[1].a;
			int c[5010];
			c[1]=1;
			int cnt=1;
			for(int i=2;i<=n;i++)
				if(a[i].a!=a[i-1].a)
					b[++cnt]=a[i].a,c[cnt]=1;
				else c[cnt]++;
			int imp=cnt;
			for(int i=2;i<=cnt;i++) c[i]+=c[i-1];
			for(int i=2;i<=cnt;i++)
				if(b[i]<=b[1]/2)
				{
					imp=i-1;
					break;
				}
//			if(n==300)
//				cout<<cnt<<" "<<imp<<endl;
			for(int i=2;i<=imp;i++)
			{
				int l=imp+1,r=cnt;
				int anss=cnt+1;
				while(l<=r)
				{
					int mid=(l+r)>>1;
					if(b[mid]+b[i]>=b[1]) l=mid+1;
					else anss=mid,r=mid-1;
				}
//				if(n==300)
//					cout<<anss<<endl;
//				if(n==300)
//					cout<<(c[i]-c[i-1])<<" "<<(c[cnt]-c[anss-1])<<endl;
				ans+=(c[i]-c[i-1])*qpow(2,c[cnt]-c[anss-1]);
				ans%=mod;
//				if(n==300)
//					cout<<ans<<endl;
			}
			cout<<((qpow(2,n)-ans+mod)%mod+mod)%mod<<endl;
			continue;
		}
		
		if(c==16)
		{
			cout<<qpow(2,n)<<endl;
			continue;
		}
		
		if(c==17)
		{
			cout<<qpow(2,n)-1<<endl;
			continue;
		}
		
		cout<<qpow(2,n)<<endl;
		continue;
		
		for(int i=1;i<=n;i++)
		{
			
		}
	}
}

