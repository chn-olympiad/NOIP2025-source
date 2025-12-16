#include<bits/stdc++.h>
#define int long long
#define ull unsigned long long
#define CK_M cerr<<'\n'<<1.0*fabs(&ENDM-&STARTM)/(1024*1024)<<"MB"<<'\n';
bool STARTM;
namespace FastIO
{
	inline int read()
	{
		int x=0,f=1;
		char c=getchar();
		while(c<'0'||c>'9'){
			if(c=='-') f^=1;
			c=getchar();
		}
		while(c>='0'&&c<='9'){
			x=(x<<3)+(x<<1)+(c^48);
			c=getchar();
		}
		return f?x:~x+1;
	}
	inline void write(int x)
	{
		if(x<0) putchar('-'),x=~x+1;
		if(x>9) write(x/10);
		putchar(x%10^48);
	}
	inline void spaceput(int x)
	{
		write(x);putchar(' ');
	}
	inline void output(int x)
	{
		write(x);putchar('\n');
	}
}
using namespace std;
using namespace FastIO;
constexpr int N=5e4+5;
constexpr int inf=1e14;
constexpr ull mod=1ull<<64;
int n,q;
int a[N],val[N],s[N],L[N],R[N];
ull tr[N];
bool ENDM;
signed main()
{
//	system("fc query.out query1.ans /w");
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read();
	for(int i=1;i<=n;i++) a[i]=read(),s[i]=s[i-1]+a[i];
	q=read();int flag=1;
	for(int i=1;i<=q;i++){
		L[i]=read(),R[i]=read();
		if(L[i]!=R[i]) flag=0;
	}
	if(n<=3000){
		for(int p=1;p<=q;p++){
			for(int i=1;i<=n;i++) val[i]=-inf;
			for(int l=1;l<=n;l++){
				if(l+L[p]-1>n) break;
				for(int j=L[p];j<=R[p];j++){
					int r=l+j-1;
					if(r>n) break;
					for(int k=l;k<=r;k++) val[k]=max(val[k],s[r]-s[l-1]);
				}
			}
			ull ans=0;
			for(int i=1;i<=n;i++) tr[i]=1ull*val[i]*i;
			for(int i=1;i<=n;i++) ans^=tr[i];
			cout<<ans<<'\n';
		}
	}
	else if(flag){
		for(int p=1;p<=q;p++){
			for(int i=1;i<=n;i++) val[i]=-inf;
			for(int l=1;l<=n;l++){
				int j=L[p];
				if(l+j-1>n) break;
				int r=l+j-1;
				if(r>n) break;
				for(int k=l;k<=r;k++) val[k]=max(val[k],s[r]-s[l-1]);
			}
			ull ans=0;
			for(int i=1;i<=n;i++) tr[i]=1ull*val[i]*i;
			for(int i=1;i<=n;i++) ans^=tr[i];
			cout<<ans<<'\n';
		}
	}
//	CK_M;
	return 0;
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4
*/
