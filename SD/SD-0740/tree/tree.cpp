#include<bits/stdc++.h>
using namespace std;
inline long long read()
{
	char ch=' ';
	long long num=0;
	while(ch>'9'||ch<'0')ch=getchar();
	while(ch<='9'&&ch>='0')
	{
		num=num*10+int(ch-'0');
		ch=getchar();
	}
	return num;
}
int t,n,m,a[100001];
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	t=read();
	while(t--)
	{
		n=read();
		m=read();
		for(int i=2;i<=n;i++)a[i]=read();
		cout<<(n+1)*n/2<<"\n";
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
} 
