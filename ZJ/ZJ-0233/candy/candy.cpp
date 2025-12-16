#include<bits/stdc++.h>
using namespace std;
long long n,m;
long long a[100005],b[100005];
long long ans;
long long read()
{
	long long tot=0,f=1;char c=getchar();
	while(!('0'<=c&&c<='9'))
	{
		if(c=='-')f=-1;
		c=getchar();
	}
	while('0'<=c&&c<='9')tot=tot*10+c-'0',c=getchar();
	return tot*f;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read(),m=read();
	for(int i=1;i<=n;i++)
	{
		long long aa=read(),bb=read();
		a[i]=aa+bb;
		b[i]=aa;
	}
	sort(a+1,a+1+n);
	sort(b+1,b+1+n);
	long long s=0;
	//cout<<a[1]<<endl;
	for(long long i=0;i<=n;i++)
	{
		//cout<<s<<' '<<i<<endl;
		if(m<s)break;
		ans=max(ans,i+(m-s)/a[1]*2ll);
		s+=b[i+1];
	}
	printf("%lld",ans);
	return 0;
}
