#include<bits/stdc++.h>
using namespace std;
template<typename T>
inline void read(T& x)
{
	x=0;int f=1;
	char c=getchar();
	while(c<'0'||c>'9') f*=(c=='-')?-1:1,c=getchar();
	while(c>='0'&&c<='9') x=x*10+(c-'0'),c=getchar();
	x*=f;
}
template<typename T>
void write(T x)
{
	if(x<0) putchar('-'),x*=-1;
	if(x>=10) write(x/10);
	putchar(x%10+'0');
}
#define llt __int128
const int N=5e4+5;
int n,q,L,R;
llt a[N],s[N],ans,mod=1;
inline llt ask(int p)
{
	llt rs=LONG_LONG_MIN;
	for(int l=max(p-R+1,1);l<=p;l++)for(int r=max(l+L-1,p);r<=min(p+R-1,n);r++) rs=max(rs,s[r]-s[l-1]);
	return rs;
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	for(int i=1;i<=64;i++) mod*=2;
//	write(mod);
	read(n);
	for(int i=1;i<=n;i++) read(a[i]),s[i]=s[i-1]+a[i];
	read(q);
	while(q--)
	{
		read(L);read(R);ans=0;
		for(int i=1;i<=n;i++) ans^=(i*ask(i))%mod,write(ans);
		write(ans);putchar(10);
	}
	return 0;
}


