#include<bits/stdc++.h>
using namespace std;
long long n,m,a1,a2,b[100010],c,o,s,mx;
char d;
long long read()
{
	d=getchar();
	while(d<'0'||d>'9')d=getchar();
	o=d-'0';
	d=getchar();
	while('0'<=d&&d<='9')
	{
		o=o*10+d-'0';
		d=getchar();
	}
	return o;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	a2=10000000000;
	for(int i=1;i<=n;i++)
	{
		b[i]=read(),c=read();
		if(b[i]+c<a2)a2=b[i]+c;
	}
	sort(b+1,b+n+1);
	s=m/a2;
	s*=2;
	for(int i=1;i<=n;i++)
	{
		a1+=b[i];
    	s=max(s,((m-a1)/a2)*2+i);
    }
	cout<<s;
	return 0;
}
/*
2 10
4 1
3 3
*/
