#include<bits/stdc++.h>
#define ll long long
using namespace std;
inline ll qr()
{
	ll flag=1,sum=0;
	char ch=getchar();
	for(;!isdigit(ch);flag=(ch=='-')?-1:1,ch=getchar());
	for(;isdigit(ch);sum=sum*10+ch-'0',ch=getchar());
	return flag * sum;
}
ll t,n,m,ans;
ll p[10002];
int main()
{
	ll i,j;
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	t=qr();
	while(t--)
	{
		ans=0;
		n=qr(),m=qr();
		for(i=1;i<n;i++)  p[i+1]=qr(),ans+=i;
		cout<<ans<<"\n";
	}
	return 0;
}
