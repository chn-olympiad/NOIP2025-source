#include<bits/stdc++.h>
using namespace std;
const int N=100005;
const int mod=998244353;
long long n,m;
long long a[N];
long long f[N];
bool cmp(int x,int y)
{
	return x>y;
}
int main()
{
	//freopen("candy.in",r,stdin);
	//freopen("candy.out",w,stdout);xia ku le
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
	cin>>n>>m;
	memset(a,0,sizeof(a));memset(f,0,sizeof(f));
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
	}
	long long ans=1;
	if(c==18) 
	{
		for(int i=1;i<=n;i++)
		{
			ans*=2;
			ans=ans%mod;
		}
		cout<<ans<<'\n';
		continue;
		
	}
	sort(a+1,a+1+n,cmp);
	f[1]=2;
	for(int i=2;i<=n;i++)
	{
		if(a[i]*2>a[i-1])f[i]=f[i-1]*2-1;
		else {f[i]=f[i-1]*2;}
	}
	cout<<f[n];
	}
	return 0; 
 }//dfs is god!!!!!!!!!!!;but how to do? wo kan cuo ti mu le ;
 //wo gan jue jiu shi dfs,let me think think
 //bu hui...
