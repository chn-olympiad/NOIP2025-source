#include <bits/stdc++.h>
using namespace std;
#define int long long int
struct node
{
	int val1;
	int val2;
};
const int maxn=1e5+5;
node a[maxn];
int n,m;
int p1=0,p2=0;
int minn=1e18;
int money;
inline int read()
{
	int x=0,f=1;char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=getchar();}
	while(ch>='0'&&ch<='9'){x=(x<<3)+(x<<1)+(ch^48);ch=getchar();}
	return x*f;
 } 
bool cmp(node x,node y)
{
	return x.val1<y.val1;
}
int ans=0;
signed main(void)
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read();
	m=read();
	money=m;
	for(int i=1;i<=n;i++)
	{
		a[i].val1=read();
		a[i].val2=read();
		if(a[i].val1+a[i].val2<minn)
		{
			minn=a[i].val1+a[i].val2;
			p1=a[i].val1;
			p2=a[i].val2;
		}
	}
	sort(a+1,a+n+1,cmp);
	int cnt=1;
	for(int i=1;i<=n;i++)
	{
		//cout<<a[i].val1<<" "<<a[i].val2<<"\n";
	}
	while(money>=a[cnt].val1&&a[cnt].val1<=p2)
	{
		money-=a[cnt].val1;
		cnt++;
		//cout<<money<<"\n";
		ans++;
	}
	//cout<<money<<"\n";
	//cout<<ans<<"\n";
	//cout<<p1<<" "<<p2<<"\n";
	ans+=money/(p1+p2)*2;
	money%=(p1+p2);
	//cout<<money<<"\n";
	//cout<<ans<<"\n";
	//cout<<cnt<<"\n"; 
	//cnt++;
	while(a[cnt].val1<p1&&money>=a[cnt].val1)
	{
		money-=a[cnt].val1;
		cnt++;
		ans++;
	}
	if(money!=0&&money>=a[cnt].val1&&money>=p1)
	{
		ans++;
	}
	//cout<<"p"<<p1<<" "<<p2<<"\n";
	cout<<ans<<"\n";
	//cout<<"p1="<<p1<<"p2="<<p2<<"\n";
	return 0;
}
