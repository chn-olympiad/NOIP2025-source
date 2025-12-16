#include<bits/stdc++.h>
using namespace std;
#define int long long
inline int rd()
{
	int x=0;char c=getchar();
	for(;!isdigit(c);c=getchar());
	for(;isdigit(c);x=(x<<3)+(x<<1)+(c^48),c=getchar());
	return x;
}
const int N=1e5+5;
int x[N],y[N];
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n=rd(),m=rd(),mn=2e9;
	for(int i=1;i<=n;i++)
		x[i]=rd(),
		y[i]=rd(),
		mn=min(mn,x[i]+y[i]);
	int ans=m/mn*2;
	sort(x+1,x+n+1);
	for(int i=1,p=m;i<=n;i++)
		if(p>=x[i])
			p-=x[i],ans=max(ans,p/mn*2+i);
		else break;
	cout<<ans;
	return 0;
}
