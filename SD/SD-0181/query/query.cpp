#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cstring>
#define LL long long
#define uLL unsigned long long
#define LOCAL
using namespace std;
const int N=5e4+10;
LL rd()
{
	uLL s=0,g=1;char c=getchar();
	while(!isdigit(c)){if(c=='-')g=-1;c=getchar();}
	while(isdigit(c)){s=(s<<3)+(s<<1)+(c-'0');c=getchar();}
	return s*g;
}
void wt(uLL x)
{
	if(x<0){putchar('-');x=-x;}
	if(x>9){wt(x/10);}
	putchar(x%10+'0');
	return ;
}
int n,m;
LL a[N];
int main()
{
	#ifdef LOCAL
		freopen("query.in","r",stdin);
		freopen("query.out","w",stdout);
	#endif
	n=rd();
	for(int i=1;i<=n;i++)
	{
		a[i]=rd();
	}
	m=rd();
	while(m--)
	{
		int L=rd(),R=rd();
		wt(0),puts("");
	}
	#ifdef LOCAL
		fclose(stdin);
		fclose(stdout);
	#endif 
	return 0;
} 
