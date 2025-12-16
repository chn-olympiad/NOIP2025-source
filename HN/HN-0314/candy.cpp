#include<bits/stdc++.h>
using namespace std;
#define int long long 

inline int read()
{
	int x(0);
	char ch(getchar());
	while(!isdigit(ch))ch=getchar();
	while(isdigit(ch))x=(x<<3)+(x<<1)+(ch^48),ch=getchar();
	return x;
}

const int N=2e5+5;
class Node
{
public:
	int x,y;
	bool operator<(const Node& tmp)const
	{
		return x<tmp.x;
	}
}e[N];
int n,m,mini=1e18;

signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read(),m=read();
	for(int i=1;i<=n;i++)
		e[i].x=read(),e[i].y=read(),mini=min(mini,e[i].x+e[i].y);
	sort(e+1,e+n+1);
	int sum=0,ans=m/mini*2;
	for(int i=1;i<=n;i++)
	{
		sum+=e[i].x;
		ans=max(ans,i+(m-sum)/mini*2);
	}
	cout<<ans<<"\n";
	return 0;
}