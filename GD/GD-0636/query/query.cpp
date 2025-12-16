#include<bits/stdc++.h>
using namespace std;
#define endl '\n'
#define ll long long
//#define int ll
#define lll __int128
#define db double
#define ldb long double
#define pii piar<int,int>
#define ls(rt) (rt<<1)
#define rs(rt) (rt<<1|1)

const int N=1e4;
const int M=100;
const int inf=2e9;
lll mod;

int n,q;
int c[N+5];
ll qc[N+5];
int a[N+5][N+5];
int _a[N+5];
int b[N+5][M+5];
int ans[N+5];

void init()
{
	for(int i = 1;i<=n;i++)
		for(int j = 1;j<=n;j++)
			a[i][j]=-inf;
	for(int i = 1;i<=n;i++)
	{
		for(int j = 1;j+i-1<=n;j++)
			a[j][i]=qc[j+i-1]-qc[j-1];
		deque<int>q;
		for(int j = 1;j<=n;j++)
		{
			while(!q.empty()&&a[q.back()][i]<=a[j][i])q.pop_back();
			if(!q.empty()&&q.front()<=j-i)q.pop_front();
			if(!q.empty())_a[j]=a[q.front()][i];
			else _a[j]=a[j][i];
			q.push_back(j);
		}
		for(int j = 1;j<=n;j++)a[j][i]=_a[j];
	}
	for(int i = 0;i*M+1<=n;i++)
	{
		int lst=i*M+1;
		int led=min(n,i*M+M);
		for(int k = 1;k<=n;k++)b[k][i]=-inf;
		for(int j = lst;j<=led;j++)
			for(int k = 1;k<=n;k++)
				b[k][i]=max(b[k][i],a[k][j]);
	}
}

void outt(lll a)
{
	if(a>9)outt(a/10);
	putchar(a%10+'0');
}

void outt(lll a,char c){outt(a);putchar(c);}

void solve()
{
	mod=1;
	for(int i = 1;i<=64;i++)mod*=2;
	cin>>n;
	for(int i = 1;i<=n;i++)cin>>c[i];
	for(int i = 1;i<=n;i++)qc[i]=qc[i-1]+c[i];
	init();
//	for(int i = 1;i<=n;i++)
//	{
//		for(int j = 1;j<=n;j++)
//			cout<<a[i][j]<<' ';
//		cout<<endl;
//	}
	cin>>q;
	while(q--)
	{
		int l,r;
		cin>>l>>r;
		int il=(l-1)/M;
		int ir=(r-1)/M;
		int led=min(n,il*M+M);
		int rst=ir*M+1;
		for(int i = 1;i<=n;i++)ans[i]=-inf;
		lll out=0;
		if(il==ir)
		{
			for(int i=l;i<=r;i++)
				for(int j=1;j<=n;j++)
					ans[j]=max(ans[j],a[j][i]);
		}
		else
		{
			for(int i = l;i<=led;i++)
				for(int j = 1;j<=n;j++)
					ans[j]=max(ans[j],a[j][i]);
			for(int i = il+1;i<ir;i++)
				for(int j = 1;j<=n;j++)
					ans[j]=max(ans[j],b[j][i]);
			for(int i = rst;i<=r;i++)
				for(int j = 1;j<=n;j++)
					ans[j]=max(ans[j],a[j][i]);
		}
		for(int i = 1;i<=n;i++)
		{
			lll now=1ll*ans[i]*i;
			now=(now+mod)%mod;
//			cout<<ans[i]<<' ';outt(now,'\n');
			out^=now;
		}
//		cout<<endl;
		outt((out+mod)%mod,'\n');
	}
}

signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int t=1;
//	cin>>t;
	while(t--)
	{
		solve();
	}
	return 0;
}

