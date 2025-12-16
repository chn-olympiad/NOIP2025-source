#include<algorithm>
#include<iostream>
#include<fstream>
#include<cstring>
using namespace std;
#define cin lyc
#define cout lmy
ifstream cin("candy.in");
ofstream cout("candy.out");
long long n,m,mntwo=1e18,ans,sum,x,y,a[100005];
int main()
{
	cin>>n>>m;
	for(int i=1;i<=n;i++)
		cin>>x>>y,a[i]=x,mntwo=min(mntwo,x+y);
	sort(a+1,a+n+1);
	for(int i=1;i<=n;i++)	a[i]+=a[i-1];
	for(int i=0;i<=n && a[i]<=m;i++)
		ans=max(ans,i+(m-a[i])/mntwo*2);
	cout<<ans<<endl;
}