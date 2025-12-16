#include <iostream>
#include <cstdio>

#define int long long

using namespace std;

const int MAXN = 5e4+5;

int a[MAXN][4];

int v[MAXN<<4];
int w[MAXN<<4];

int dp[MAXN];

int n,m,cnt;

void sep(int x);

int read();
int lowb(int x);

signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read();
	m=read();
	for(int i=1; i<=n; i++)
	{
		a[i][1]=read();
		a[i][2]=read();
		a[i][0]=(a[i][1]+a[i][2]);
		sep(i);
		cnt++;
		v[cnt]=1;
		w[cnt]=a[i][1];
	}
	//cout<<"@ "<<cnt<<endl;
	for(int i=1; i<=cnt; i++)
	{
		for(int j=m; j>=w[i]; j--)
		{
			dp[j]=max(dp[j],dp[j-w[i]]+v[i]);
		}
	}
	cout<<dp[m];
	return 0;
}

int lowb(int x)
{
	return (x) & (-x);
}

int read()
{
	int d=0,f=1;
	char c=getchar();
	while(c > '9' || c < '0')
	{
		if(c == '-')
		{
			f=-1;
		}
		c=getchar();
	}
	while(c >= '0' && c <= '9')
	{
		d=(d<<3)+(d<<1)+c-'0';
		c=getchar();
	}
	return d*f;
}

void sep(int x)
{
	int tmpc=m/a[x][0];
	while(tmpc)
	{
		int tmp=lowb(tmpc);
		cnt++;
		v[cnt]=2*tmp;
		w[cnt]=tmp*a[x][0];
		tmpc-=tmp;
	}
	return;
}
