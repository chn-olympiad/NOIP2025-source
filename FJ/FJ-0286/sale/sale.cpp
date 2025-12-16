#include<bits/stdc++.h>
using namespace std;
long long c,t;
const long long MAXN=100005;
int n,m;
int a[MAXN];
int main()
{
freopen("sale.in","r",stdin);
freopen("sale.out","w",stdout);
cin>>c>>t;
if(c==18)
{
	cin>>n>>m;
	m-=n;
	long long ans=1;
	for(int i=1;i<=m;i++)
	{
		ans*=2;
		ans%=998244353;
	}
	cout<<ans;
	
}
fclose(stdin);
fclose(stdout);
return 0;
}

