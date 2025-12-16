#include<bits/stdc++.h>
using namespace std;
const long long INF=0x3f3f3f3f3f3f3fll;
const int maxn=5e4+10;
long long n,m,c[maxn],s[2*maxn],q[maxn],ans[maxn],a[maxn],ql[maxn],qr[maxn];
vector<int> p;
inline void print(__int128 x)
{
	if (x==0) p.push_back(0); 
	while (x>0)
	{
		p.push_back(x%10);
		x/=10;
	}
	while (!p.empty())
	{
		cout<<p.back();
		p.pop_back();
	}
}
inline void solve1(long long len)
{
	for (int i=1;i<=n;i++)
	{
		c[i]=s[i+len-1]-s[i-1];
	}
	int head=1,tail=0;
	for (int i=1;i<=n;i++)
	{
		while (tail>=head&&c[i]>=c[q[tail]]) tail--;
		q[++tail]=i;
		while (tail>=head&&i-q[head]+1>len) head++;
		ans[i]=max(ans[i],c[q[head]]);
	}
}
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>n;
	for (int i=1;i<=n;i++)
	{
		cin>>a[i];
		ans[i]=-INF;
	}
	cin>>m; 
	for (int i=1;i<=m;i++)
	{
		cin>>ql[i]>>qr[i];
	}
	if (n>30000)
	{
		for (int i=1;i<=n;i++)
		{
			s[i]=s[i-1]+a[i];
			s[i+n]=-INF;
		}
		if (m>512)
		{
			
			for (int i=1;i<=m;i++)
			{
				for (int j=1;j<=n;j++) ans[j]=-INF;
				solve1(ql[i]);
				__int128 res=0;
				for (int j=1;j<=n;j++)
				{
					unsigned long long x=ans[j]*j;
					res^=x;
				}
				print(res);
				cout<<"\n";
			}
		}
		else{
			for (int i=1;i<=m;i++)
			{
				for (int j=1;j<=n;j++) ans[j]=-INF;
				for (int j=ql[i];j<=qr[i];j++) solve1(j);
				__int128 res=0;
				for (int j=1;j<=n;j++)
				{
					unsigned long long x=ans[j]*j;
					res^=x;
				}
				print(res);
				cout<<"\n";
			}
		}
	}
	else{
		for (int i=1;i<=n;i++)
		{
			s[i]=s[i-1]+a[i];
			s[i+n]=-INF;
		}
		for (int i=1;i<=m;i++)
		{
			for (int j=1;j<=n;j++) ans[j]=-INF;
			for (int j=ql[i];j<=qr[i];j++) solve1(j);
			__int128 res=0;
			for (int j=1;j<=n;j++)
			{
				unsigned long long x=ans[j]*j;
				res^=x;
			}
			print(res);
			cout<<"\n";
		}
	}
	return 0;
 } 
