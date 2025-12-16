#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mode=998244353;
int n,m;
int a[5005],aa[5005];
int ans=0;
int b[5005],bb[5005];
long long w[5005],id[5005];
bool check(int i,int x,int y,int z)
{
	if(w[i]>x) return 1;
//	if(w[i]>x||w[i]==x&&aa[i]>y||w[i]==x&&aa[i]==y&&id[i]<z) return 1;
	if(w[i]<x) return 0;
	if(aa[i]>y) return 1;
	if(aa[i]<y) return 0;
	if(id[i]<z) return 1;
	if(id[i]>z) return 0;
	return 0;
}
bool check2(int i,int x,int y,int z)
{
//	if(w[i]<x||w[i]==x&&aa[i]<y||w[i]==x&&aa[i]==y&&id[i]>z) return 1;
	if(w[i]<x) return 1;
	if(w[i]>x) return 0;
	if(aa[i]<y) return 1;
	if(aa[i]>y) return 0;
	if(id[i]>z) return 1;
	if(id[i]<z) return 0;
	return 0;
}
void qsort(int l,int r)
{
	if(l>=r) return;
	int i=l,j=r; const int mid=rand()%(r-l+1)+l;
	int mid1=w[mid],mid2=aa[mid],mid3=id[mid];
	while(i<=j)
	{
		while(check(i,mid1,mid2,mid3)) i++;
		while(check2(j,mid1,mid2,mid3)) j--;
		if(i<=j)
		{
			swap(w[i],w[j]);
			swap(aa[i],aa[j]);
			swap(b[i],b[j]);
			swap(id[i],id[j]);
			i++; j--;
		}
	}
	qsort(i,r); qsort(l,j);
}
long long f[505][505];
void dg(int x)
{
	if(x==n)
	{
		for(int i=1;i<=n;i++)
		{
			w[i]=a[i]*2/b[i];
			aa[i]=a[i];
			bb[i]=b[i];
			id[i]=i;
		}
		qsort(1,n);
		long long cnt=0,sum=m;
		for(int i=1;i<=n;i++)
		{
			if(sum<bb[i]) continue;
			cnt+=aa[i]; sum-=bb[i];
		}
		for(int i=0;i<=n;i++)
			for(int j=0;j<=m;j++)
				f[i][j]=0;
		for(int i=1;i<=n;i++)
		{
			for(int j=m;j>=0;j--)
			{
				if(b[i]+j<=m) f[i][j]=max(f[i][j],f[i-1][j+b[i]]+a[i]);
				f[i][j]=max(f[i][j],f[i-1][j]);
			}
		}
		long long so=0;
		for(int i=0;i<=m;i++) so=max(so,f[n][i]);
		if(so==cnt) ans=(ans+1)%mode;
		return;
	}
	b[x+1]=1; dg(x+1);
	b[x+1]=2; dg(x+1);
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	srand(time(0));
	int taskid,T; cin>>taskid>>T;
	for(int iii=1;iii<=T;iii++)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i]; aa[i]=a[i];
		}
		ans=0; dg(0);
		cout<<ans<<'\n';
	}
	return 0;
}
