#include<bits/stdc++.h>
#define filein(x) freopen(x".in","r",stdin)
#define fileout(x) freopen(x".out","w",stdout)
#define fileerr(x) freopen(x".err","w",stderr)
using namespace std;
//bits
/*
struct b1t
{
	int c[N];
	#define lowbit(x) (x&(-x))
	void add(int x,int k)
	{
		for(;x<N;x+=lowbit(x))
		c[x]+=k;
	}
	int ask(int x)
	{
		int now=0;
		for(;x;x-=lowbit(x))
		now+=c[x];
		return now;
	}
	int ask(int l,int r)
	{
		return ask(r)-ask(l-1);
	}
};
*/
#define int long long
const int N=1e5+9,inf=1e18+9;
int a[N];
int n,m,mn,ans;
signed main()
{
	filein("candy");
	fileout("candy");
	mn=inf;
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		int x;
		cin>>x;
		mn=min(mn,x+a[i]);
	}
	sort(a+1,a+n+1);
	ans=(m/mn)*2;
	for(int i=1;i<=n;i++)
	{
		m-=a[i];
		if(m<0)
		break;
		ans=max(ans,i+(m/mn)*2);
	}
	cout<<ans<<'\n';
	return 0;
}
/*
g++ cpp.cpp -o a -O2 -std=c++14 -fsanitize=undefined,address
/bin/time -v ./a
记得查空间 
0.5+1+1.5+1.5 
!noip@Nov29,2025:dream
*/