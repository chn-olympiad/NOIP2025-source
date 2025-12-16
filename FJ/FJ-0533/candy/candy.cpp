// 09:01 通过 T1 所有大样例 
#include<bits/stdc++.h>
using namespace std;
#define int long long
#define pii pair<int,int>
#define pb push_back
#define all(x) (x).begin(),(x).end()
const int inf=0x3f3f3f3f, llinf=0x3f3f3f3f3f3f3f3f;
namespace IO
{
	void read(int &x)
	{
		x=0; char c=getchar(); bool f=0;
		while(!isdigit(c)){ f|=(c=='-'); c=getchar(); }
		while(isdigit(c)){ x=(x<<3)+(x<<1)+(c^48); c=getchar(); }
		if(f) x=-x;
	}
	void write(int x){ if(x<0){ putchar('-'); x=-x; } if(x>9) write(x/10); putchar(x%10^48); }
	void writeln(int x){ write(x); puts(""); }
}
namespace W_C_B_H
{
	using namespace IO;
	const int N=100005;
	struct pos
	{
		int x,y;
	}a[N];
	int n,m,mn=llinf,ans=0;
	void main()
	{
		read(n), read(m);
		for(int i=1;i<=n;i++)
		{
			read(a[i].x), read(a[i].y);
			mn=min(mn,a[i].x+a[i].y);
		}
		sort(a+1,a+1+n,[](pos _x,pos _y)
		{
			return _x.x < _y.x;
		});
		for(int i=0,j=0; i<=n && j<=m; i++)
		{
			j+=a[i].x;
			ans=max(ans,i+(m-j)/mn*2);
		}
		write(ans);
	}
}
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	W_C_B_H::main();
	return 0;
}
