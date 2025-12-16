


#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=20005;
const int P=998244353;
int f[N],g[N],h[N],a[N];
int ans;
int op=0;
int n,m;
bool cmp(int a,int b)
{
	return a>b;
}
void rd()
{
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i]; 
	}
	sort(a+1,a+n+1,cmp);
}
void sol()

{
if(op==1)
{
	for(int i=1;i<=n;i++)
	{
		cout<<a[i]<<" ";
	}
	cout<<endl;
}
g[m]=1; 
h[n+1]=1;
for(int i=n;i>=1;i--)
h[i]=h[i+1]*2%P;
//
	for(int j=3;j<=n;j++)
	{
		if(a[2]+a[j]<a[1])
		{
			ans+=g[2]*h[j+1];
			ans%=P;
		}
	}

		if(a[2]<a[1])
		{
			ans+=g[2];
			ans%=P;
		}	
	
//
if(op==1)
{
	cout<<"&"<<ans<<endl;
}
for(int i=1;i<=n;i++)
{
	for(int j=0;j<=m;j++)
	{
	f[j]+=g[j+1];
	f[j]+=g[j+2];
	f[j]%=P;	
	}	
	for(int j=0;j<=m;j++)
	g[j]=f[j];	
	for(int j=i+3;j<=n;j++)
	{
		if(a[i+2]+a[j]<a[i+1])
		{
			ans+=g[2]*h[j+1];
			ans%=P;
		}
	}
	if(i<=n-2)
	{
		if(a[i+1]>a[i+2])
		{
			ans+=g[2];
			ans%=P;
		}	
	}
	if(op==1)
	{
	cout<<"*"<<i<<" "<<ans<<endl;
	}	
}

ans=h[1]-ans;
ans%=P;
ans+=P;
ans%=P;
cout<<ans<<endl;
}
void CL()
{
	for(int j=0;j<=m+1;j++)
	{
		f[j]=g[j]=h[j]=0; 
	}
	for(int i=0;i<=n+1;i++)
 	h[i]=a[i]=0;
 	ans=0;
}
void I()
{
	rd();
	sol();
	CL();
}
signed main()
{
//	freopen("tree4.in","r",stdin);
//freopen("tree4.out","w",stdout);
	freopen("sale.in","r",stdin);
freopen("sale","w",stdout);
int c,t;
cin>>c>>t;
while(t--)
I();


return 0;
}
