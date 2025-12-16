#include<bits/stdc++.h>
using namespace std;
namespace icookie{

#define ull unsigned long long
inline int read()
{
	int s=0;char c=getchar();bool f=0;
	for(;!isdigit(c);c=getchar())f|=(c=='-');
	for(;isdigit(c);c=getchar())s=(s<<1)+(s<<3)+(c^48);
	return f?-s:s;
}
const int N=1e3+7;
ull ans;
int n,a[N],q,L,R,k[N],sum[N];
void print(ull x)
{
	if(x>9)print(x/10),putchar(x%10+'0');
	else putchar(x+'0');
}
void Main()
{
	memset(k,0xcf,sizeof(k));
	n=read();
	for(int i=1;i<=n;i++)a[i]=read(),sum[i]=sum[i-1]+a[i];
	q=read();
	L=read(),R=read();
	int res;
	for(int len=L;len<=R;len++)
		for(int l=1,r;l+len-1<=n;l++)
		{
			r=l+len-1;
			res=sum[r]-sum[l-1];
			for(int i=l;i<=r;i++)
				k[i]=max(k[i],res);
		}
	for(int i=1;i<=n;i++)k[i]=k[i]*i,ans^=k[i];
	print(ans);
}

}
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	icookie::Main();
	return 0;
	fclose(stdin);
	fclose(stdout);
}

