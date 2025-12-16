#include<bits/stdc++.h>
#define int long long
using namespace std;
int read()
{
	int x=0,f=1;char ch=getchar();
	while(ch<48||ch>57){if(ch=='-') f=-1;ch=getchar();}
	while(ch>=48&&ch<=57) x=x*10+ch-48,ch=getchar();
	return x*f;
}
const int N=100005;
int n,m,sp=2000000000ll;
int a[N],y,ans,co;
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read(),m=read();
	for(int i=1;i<=n;++i) a[i]=read(),y=read(),sp=min(sp,a[i]+y);
	sort(a+1,a+1+n);
	ans=m/sp*2;
	for(int i=1;i<=n;++i)
	{
		co+=a[i];if(co>m) break;
		ans=max(ans,i+(m-co)/sp*2);
	}
	cout<<ans<<"\n";
	return 0;
}
