#include <bits/stdc++.h>
using namespace std;
#define int long long

const int Mod=998244353;

long long poww(int a, int x)
{
	if (x==0) return 1;
	if (x==1) return a;
	long long mul=poww(a,x/2);
	if (x%2==1) return mul*mul%Mod*a%Mod;
	return mul*mul%Mod;
}

int n,m;

const int M=5e4+5;
int a[M];

int vis[M];
pair<int,int> b[M];
int ans;
int arr[M][3];
int cnt[3];

bool cmp(pair<int,int>x, pair<int,int> y)
{
	if (x.first!=y.first) return x.first<y.first;
	else return x.second<y.second;
}

void dfs(int step)
{
	if (step>n)
	{
		arr[n+1][1]=arr[n+1][2]=0;
		cnt[1]=cnt[2]=0;
		for (int i=n; i>=1; i--)
		{
			b[i].second=a[i];
			if (vis[i]==1) b[i].first=a[i]*2;
			else b[i].first=a[i];
			cnt[vis[i]]++;
			arr[cnt[vis[i]]][vis[i]]=arr[cnt[vis[i]]-1][vis[i]]+a[i];
		}
		int sum1=0;
		for (int i=0; i<=cnt[2]; i++)
		{
			if (m-2*i<0) continue;
			sum1=max(sum1,arr[i][2]+arr[min(m-2*i,cnt[1])][1]);
//			cout<<sum1<<"\n";
		}
		sort(b+1,b+n+1,cmp);
		int sum=0,tmp=m;
		for (int i=n; i>=1; i--)
		{
			if (tmp>=3-b[i].first/b[i].second)
			{
				sum+=b[i].second;
				tmp-=3-b[i].first/b[i].second;
			}
		}
//		cout<<sum<<" "<<sum1<<"\n";
		if (sum==sum1) ans++;
//		else
//		{
//			cout<<"    ";
//			for (int i=1; i<=n; i++)
//			{
//				cout<<vis[i]<<" ";
//			}
//			cout<<"\n";
//		}
//		cout<<"\n";
		return;
	}
	vis[step]=1;
	dfs(step+1);
	vis[step]=2;
	dfs(step+1);
}

signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while (T--)
	{
		cin>>n>>m;
		if (c==18)
		{
			cout<<poww(2,n)<<"\n";
			continue;
		}
		for (int i=1; i<=n; i++)
		{
			cin>>a[i];
		}
		sort(a+1,a+n+1);
		if (n<=10)
		{
			ans=0;
			dfs(1);
			cout<<ans<<"\n";
		}
	}
	return 0;
}
/*
#include <bits/stdc++.h>
using namespace std;

const int Mod=998244353;

long long SX[5005];

long long poww(int a, int x)
{
	if (x==0) return 1;
	if (x==1) return a;
	long long mul=poww(a,x/2);
	if (x%2==1) return mul*mul%Mod*a%Mod;
	return mul*mul%Mod;
}

long long inv(long long a, long long b)
{
	return a*poww(b,Mod-2)%Mod;
}

long long C(int n, int m)
{
	if (n<m) return 0;
	if (m<0) return 0;
	return inv(inv(SX[n],SX[m]),SX[n-m]);
}

int n,m;

const int M=5e3+5;
int a[M];

int main()
{
//	freopen("sale2.in","r",stdin);
//	freopen("sale.out","w",stdout);
	SX[0]=1;
	for (int i=1; i<=5000; i++)
	{
		SX[i]=SX[i-1]*i%Mod;
	}
	int QAQ,T;
	cin>>QAQ>>T;
	while (T--)
	{
		cin>>n>>m;
		for (int i=1; i<=n; i++)
		{
			cin>>a[i];
		}
		if (m==1)
		{
			cout<<poww(2,n)<<"\n";
			continue;
		}
		sort(a+1,a+n+1);
		long long ans=0;
		for (int i=1; i<=n; i++)
		{
			int l=lower_bound(a+1,a+n+1,a[i]+1)-a;
			int r=upper_bound(a+1,a+n+1,a[i]*2-1)-a-1;
			long long tmp=C(l-i-1+n-r,m-2-(n-r));
			for (int j=l; j<=r; j++)
			{
				int t=lower_bound(a+1,a+n+1,a[j]-a[i])-a-1;
				ans=(ans+poww(2,t)*C(n-j+l-i-1,m-2-(n-l))%Mod)%Mod;
			}
		}
		cout<<poww(2,n)-ans<<"\n";
	}
	return 0;
}
0 1
5 5
6 5 3 3 4
*/
