#include<bits/stdc++.h>
using namespace std;
#define endl '\n'
#define int long long
#define ull unsigned long long
const int maxn=5e4+10;
const ull mod=(1<<64);
const int maxm=(int)__lg(500010)+10;
int n;
int arr[maxn];
int fw[maxn];
int st[maxn][maxm];
int fr[maxn];
int ans[maxn];
int l,r;
int lowbit(int x)
{
	return x&(-x);
}
int findmax(int L,int R)
{
	int midm=__lg(R-L+1);
	return max(st[L][midm-1],st[L+(1<<midm)][midm-1]);
}
inline int read()
{
	int rr=0,w=1;
	char ch=getchar();
	while(ch<'0' || ch>'9')
	{
		if(ch=='-')
		    w=-1;
		ch=getchar();
	}
	while(ch>='0' && ch<='9')
	{
		rr=rr*(1<<3)+rr*(1<<1)+ch-(1<<4)-(1<<5);
		ch=getchar();
	}
	return rr*w;
}
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
//	ios::sync_with_stdio(false);
	memset(fw,0,sizeof(fw));
	memset(fr,0,sizeof(fr));
	n=read();
	for(int i=1;i<=n;i++)
	{
		arr[i]=read();
		fr[i]=fr[i-1]+arr[i];
		fw[i]+=arr[i];
		st[i][0]=fr[i];
		int j=i+lowbit(i);
		if(j<=n)
		    fw[j]+=arr[i];
	}
	fr[n+1]=fr[n];
	for(int i=1;i<=n;i++)
	{
		for(int j=1;j<=__lg(n+1-i)+1;j++)
		{
			st[i][j]=min(st[i][j-1],st[i+(1<<j)][j-1]);
		}
	}
	int q=read();
	while(q--)
	{
		memset(ans,0,sizeof(ans));
		l=read(),r=read();
		for(int i=1;i<=n;i++)//right:[i,i+len-1]
		{
			for(int len=1;len<=r && i+len-1<=n && len>=l;len++)
			{
				int kl=fr[i+len]-fr[i];
				ans[i]=max(ans[i],kl+fr[i]-findmax(i+len+l-r-1,i));
			}
		}
		ull res=0;
		for(int i=1;i<=n;i++)
		{
			res=res^(ull)(i*(ull)(ans+mod)%mod)%mod;
		}
		cout<<res<<endl;
	}
	return 0;
}
