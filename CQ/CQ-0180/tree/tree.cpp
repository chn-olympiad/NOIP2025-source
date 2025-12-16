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
int n,m,fa[N];

namespace C
{
	int f[N],inf[N];
	inline int ksm(int a,int b,int p){int r=1;while(b){if(b&1)r=r*a%p;a=a*a%p;b>>=1;}return r; }
	inline void init(){f[1]=inf[1]=1;for(int i=2;i<=N;i++)f[i]=f[i-1]*i%M,inf[i]=inf[i-1]*ksm(i,M-2,M)%M;}
	inline int c(int a,int b){return f[a]*inf[a-b]%M*inf[b]%M;}
}
using namespace C;

void solve()
{
	n=read(),m=read();
	for(int i=2;i<=n;i++) fa[i]=read();
	if(m==2) writeln(n+1);//8
	return;
}

signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t=read();
	while(t--) solve(); 
	return 0;
}
