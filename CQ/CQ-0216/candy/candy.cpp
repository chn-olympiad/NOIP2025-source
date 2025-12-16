#include<bits/stdc++.h>
using namespace std;
char *p1,*p2,bur[100000];
#define cn (p1==p2&&(p2=(p1=bur)+fread(bur,1,100000,stdin),*p1==*p2)?EOF:*p1++)
inline int read()
{
	int x=0;
	char ch=cn;cout<<ch<<endl;
	while(ch>='0'&&ch<='9')
	{
		x=x*10+(ch-'0');
		printf("%d\n",x);
		ch=cn;
	}
	return x;
}
int main()
{
	//freopen("candy.in","r",stdin);
	//freopen("candy.out","w",stdout);
	int n;
	long long m;
	scanf("%d%ll2",&n,&m);
	for(int i=1;i<=n;i++)
	{
		double x=0;
		printf("%f\n",x);
		x+=read();
		printf("%f\n",x);
	}
	return 0;
}
