#include<bits/stdc++.h>
#define int long long
using namespace std;
const int M=998244353,N=5e3+5;
int n,c,t,m,f1,f2;
int a[N],c1[N][N];
int er(int x)
{
	int an=1;
	for(int i=1;i<=x;i++)
	{
		an*=2;
		if(an>=M) an%=M;
	}
	return an;
}
void solvea()
{
	cout<<c1[m-n][n]<<"\n";
}
void solveb()
{
	sort(a+1+n,a+1);
	int ans1=er(n-2);
	int x1=a[1]/2;int x2=a[2]/2;
	for(int i=1;i<=n;i++)
	{
		if(a[i]<=x2) f2=n-i+1;
		if(a[i]<=x1)
		{
			f1=n-i+1;
			break;
		}
	}
	int ans=er(n-2)+2*er(f2)+er(f1);
	ans%=M;
	cout<<ans<<"\n";
}
void solvec()
{
	cout<<er(n)-1;
}
void solved()
{
	cout<<er(n)-n;
}
signed main()
{
	freopen("sale2.in","r",stdin);
	freopen("sale2.out","w",stdout);
	cin>>c>>t;
	for(int l=1;l<=t;l++)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		if(c==18) solvea();
		else if(c>=7&&c<=9||c==14||c==15) solveb();
		else if(c==16) solvec();
		else if(c==17) solved();
	}
	return 0;
	
}