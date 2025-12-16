#include<bits/stdc++.h>
#define int long long
using namespace std;
inline int read()
{
	int x=0;
	char ch=getchar();
	while(ch<'0'||ch>'9') ch=getchar();
	while(ch>='0'&&ch<='9')
	{
		x=x<<1+x<<3+ch^'0';
		ch=getchar();
	}
	return x;
}
struct id{
	int x,y,sum;
	bool operator <(const id &b)const{
		if(b.sum==sum) return x<b.x;
		return sum<b.sum;
	}
}a[1000001];
int n,m,mn=1e18,ans,f[100001],x[100001];
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i].x>>a[i].y;
		a[i].sum=a[i].x+a[i].y;
		x[i]=a[i].x;
		mn=min(mn,a[i].sum);
	}
	int res=0;
	ans=m/mn*2;
	int gm=m%mn;
	sort(x+1,x+1+n);
	for(int i=1;i<=n;i++)
	{
		x[i]+=x[i-1];
	}
	sort(x+1,x+1+n,greater<int>());
//	for(int i=1;)
	for(int i=0;i<=(m-gm)/mn;i++)
	{
		gm=(m%mn)+i*mn;
//		cout<<gm<<" "<<x[1]<<endl;
		int gb=(lower_bound(x+1,x+1+n,gm,greater<int>())-x);
		gb=(n-gb+1);
//		cout<<gb<<" "<<ans-i*2<<endl;
		res=max(res,gb+ans-i*2);
	}
	cout<<res<<endl;
	return 0;
}

