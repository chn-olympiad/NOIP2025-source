#include<bits/stdc++.h>
#define int long long
using namespace std;

/*
1. 注意时刻保存，这不是 cp 
2. 好好读题！
3. 注意检查注释！ 
4. 空间
5. UB 
*/

namespace io
{
	inline int read(){int x=0,w=0;char c=0;while(!isdigit(c))w|=c=='-',c=getchar();while(isdigit(c))x=(x<<3)+(x<<1)+(c^48),c=getchar();return w?-x:x;}
	template<typename T>inline void write(T x){if(x<0)x=-x,putchar('-');if(x>9)write(x/10);putchar(x%10+'0');}
	template<typename T>inline void write_(T x){write(x),putchar(' ');}
	template<typename T>inline void writeln(T x){write(x),putchar('\n');}
}
using namespace io;

const int N=1e5+10,M=1e9+7;
int n,q,a[N],sum[N],mx[N];

signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read();
	for(int i=1;i<=n;i++) a[i]=read(),sum[i]=sum[i-1]+a[i];
	q=read();
	while(q--)
	{
		int l=read(),r=read();
		for(int i=1;i<=n;i++) mx[i]=0;
		for(int len=l;len<=r;len++)
		{
			for(int b=1;b<=n-len+1;b++)
			{
				int e=b+len-1;
				for(int k=b;k<=e;k++) mx[k]=max(mx[k],sum[e]-sum[b-1]);
			}
		}
		unsigned int ans=0;
		for(int i=1;i<=n;i++) ans^=(unsigned int)i*mx[i];
		writeln(ans);
	}
	return 0;
}
