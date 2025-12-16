#include<bits/stdc++.h>
using namespace std;
#define N 50005
int n,a[N],lg[N];
long long s[N],st[N][20];
void init()
{
	for(int i=2;i<=n;++i) lg[i]=lg[i>>1]+1;
	for(int i=0;i<=n;++i) st[i][0]=s[i];
	for(int i=1;i<=lg[n];++i)
		for(int j=0;j+(1<<i)-1<=n;++j) st[j][i]=min(st[j][i-1],st[j+(1<<i-1)][i-1]);
}
long long qr(int l,int r)
{
	if(l>r) return 1e18;
	int len=lg[r-l+1];
	return min(st[l][len],st[r-(1<<len)+1][len]);
}
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;++i)
	{
		cin>>a[i];
		s[i]=s[i-1]+a[i];
	}
	init();
//	for(int i=0;i<=lg[n];++i)
//	{
//		for(int j=1;j<=n;++j)
//			cout<<st[j][i]<<' ';
//		cout<<'\n'; 
//	}
	int q,l,r;
	cin>>q;
	while(q--)
	{
		cin>>l>>r;
		unsigned long long fa=0;
		for(int i=1;i<=n;++i)
		{
			long long ma=-1e18;
			for(int j=max(l,i);j<=min(n,i+r-1);++j) ma=max(ma,s[j]-qr(max(0,j-r),i-1));
//			cout<<ma<<' ';
			fa^=i*(unsigned long long)(ma);
		}
		cout<<fa<<'\n';
	}
	cout.flush();
	fclose(stdin);
	fclose(stdout);
	return 0;
}
