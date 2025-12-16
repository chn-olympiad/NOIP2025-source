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
#define llt long long
const int N=1e5+5;
int n,zyn;
llt m,ans,sum,dlc,sum1; 
struct cd{llt a,b,id;}a[N];
bool cmp(cd ca,cd cb){return ca.a<cb.a;}
bitset<N>vis;
int main()
{
//	system("fc candy7.ans candy.out");return 0;
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	read(n);read(m);
	for(int i=1;i<=n;i++)
	{
		read(a[i].a);read(a[i].b);a[i].id=i;
		if(i==1) dlc=a[i].a+a[i].b,zyn=1;
		else if(a[i].a+a[i].b<dlc) dlc=a[i].a+a[i].b,zyn=i;
		else if(a[i].a+a[i].b==dlc&&a[i].a>a[zyn].a) zyn=i;
	}
	sort(a+1,a+n+1,cmp);
	sum=m/dlc*2,m%=dlc;ans=sum;sum1=sum;
	for(int i=1;i<=n;i++)
	{
		if(m>=a[i].a) m-=a[i].a,sum++;
		else if(a[i].a>dlc) break;
		else if(sum1>0) m+=dlc-a[i].a,sum--,sum1--;
		else break;
		ans=max(ans,sum);
	}
	write(ans);
	return 0;
}
