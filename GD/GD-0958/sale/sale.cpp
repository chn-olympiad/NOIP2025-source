#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=10010;
const int mod=998244353;
bool Mst;
int tid,t;
int n,m,a[N];
int b[N];
int bag[N<<1];
int ord[N];
int fact[N+10],ni[N+10];

int qpow(int x,int k)
{
	int res=1;
	while(k)
	{
		if(k&1) res=res*x%mod;
		x=x*x%mod,k>>=1;
	}
	return res;
}

bool cmp(int x,int y)
{
	return a[x]*b[y]>a[y]*b[x] || (a[x]*b[y]==a[y]*b[x] && a[x]>a[y]);
}

int C(int x,int y)
{
	if(y<0 || y>x) return 0;
	return fact[x]*ni[y]%mod*ni[x-y]%mod;
}

int p2[N+10];
bool Med;
signed main()
{
//	cerr<<(&Med-&Mst)/1048576.0<<endl;
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	fact[0]=p2[0]=1;
	for(int i=1;i<=N;i++) fact[i]=fact[i-1]*i%mod;
	for(int i=1;i<=N;i++) p2[i]=p2[i-1]*2%mod;
	ni[N]=qpow(fact[N],mod-2);
	for(int i=N;i;i--) ni[i-1]=ni[i]*i%mod;
	cin>>tid>>t;
	int t1=0;
	while(t--)
	{
		t1++;
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		bool BF=1;
		if(n<=10 && BF && tid<=5)
		{
			int ans=0;
			for(int i=0;i<(1<<n);i++)
			{
				for(int j=0;j<=m;j++)bag[j]=0;
				for(int j=1,k=i;j<=n;j++,k>>=1)
				{
					int c=(k%2)+1;
					for(int i=m;i>=c;i--)
					{
						bag[i]=max(bag[i],bag[i-c]+a[j]);
					}
				}
				int mx=0;
				for(int j=0;j<=m;j++) mx=max(mx,bag[j]);
				int sum=0,res=m;
				for(int j=1,k=i;j<=n;j++,k>>=1)
				{
					int c=(k%2)+1;
					b[j]=c;
					ord[j]=j;
				}
				sort(ord+1,ord+1+n,cmp);
				for(int i=1;i<=n;i++)
				{
					int i1=ord[i];
					if(res>=b[i1]) sum+=a[i1],res-=b[i1];
				}
				if(sum==mx) ans++;
			}
			cout<<ans<<endl;
			continue;
		}
		sort(a+1,a+1+n);
		int ans=qpow(2,n);
		for(int i=1;i<=n;i++)
		{
			int cnt=0,l=i-1,l1=n+1;
			for(int j=n;j>i;j--)
			{
				if(a[j]==a[i]) continue;
				if(a[j]>=2*a[i])
				{
					cnt++;
					continue;
				}
				if(n-j-1>m-2) break;
				while(l1>j && a[l1-1]>a[j]) l1--;
				int cnt1=j-i-1+(n-j),sum=m-2-(n-j);
				sum=C(cnt1,sum);
				while(l && a[l]>=a[j]-a[i]) l--;
				ans=(ans-sum*p2[l]%mod+mod)%mod;
			}
		}
		cout<<ans<<endl;
	}
}
/*
T2 sale
O(n^3) 30min 10:06-
g++ check.cpp -o check.exe
g++ sale.cpp -o sale.exe
./sale.exe
./check.exe

0 1

5 4
6 6 6 6 6 

*/
