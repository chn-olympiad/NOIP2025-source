#include <bits/stdc++.h>
using namespace std;
#define int long long int
const int maxn=5e4+5;
int a[maxn];
int q;
int l,r;
int n;
int k;
inline int read()
{
	int x=0,f=1;char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=getchar();}
	while(ch>='0'&&ch<='9'){x=(x<<3)+(x<<1)+(ch^48);ch=getchar();}
	return x*f;
 } 
signed main(void)
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read();
	for(int i=1;i<=n;i+=1)
	{
		a[i]=read();
	 } 
	q=read();
	for(int cnt=1;cnt<=q;cnt++)
	{
		l=read();
		r=read();
		cout<<a[l]+(1<<24)<<"\n";
	}
	return 0;
}
//nailong
