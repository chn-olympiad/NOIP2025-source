#include<bits/stdc++.h>
#define N 100005
#define int long long
using namespace std;
int n,m,x[N],z[N],y[N],su;
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	cin>>x[i]>>z[i],y[i]=x[i]+z[i];
	sort(y+1,y+1+n);
	sort(x+1,x+1+n);
	int i=0;
	for(;i<=n&&x[i]*2<=y[1];i++)
	su+=x[i];
	i--;
	m-=su;
	if((m+x[i])/y[1]>m/y[1])m+=x[i],i--;
	cout<<i+(m/y[1])*2;
}
/*
2 10
4 1
3 3
*/
