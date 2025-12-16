/*
ntx rp++
zzh rp++
dsy rp++
zxh rp++
ymz rp++
dhf rp++
rzc rp++
*/
#include <bits/stdc++.h>
using namespace std;
const int N=5e4+5;
int n,q;
unsigned long long a[N];
long long s[N];
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=1;i<=n;++i) scanf("%llu",&a[i]);
	for(int i=1;i<=n;++i) s[i]=s[i-1]+a[i];
	scanf("%d",&q);
	while(q--)
	{
		int x,y;
		unsigned long long ans=0;
		scanf("%d%d",&x,&y);
		for(int k=1;k<=n;++k)
		{
			long long mx=0;
			for(int i=x;i<=y;++i)
				for(int l=max(1,k-i+1);l<=k;++l)
					mx=max(mx,s[l+i-1]-s[l-1]);
//			cout<<k<<' '<<mx<<endl;
			unsigned long long o=1;
			ans=ans^(o*(unsigned long long)mx*(unsigned long long)k);
		}
		printf("%llu\n",ans);
	}
	return 0;
}
