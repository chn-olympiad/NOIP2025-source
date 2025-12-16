#include<bits/stdc++.h>
using namespace std;
const __int128 mod=(1<<64);
int n,q,l,r;
int a[100000];
__int128 s[100000];
__int128 _max[100000];
__int128 ans;
void print(__int128 s)
{
	if(s>=10) print(s/10);
	putchar(s%10+'0');
}
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=1;i<=n;i++) scanf("%d",&a[i]),s[i]=a[i]+s[i-1];
	scanf("%d",&q);
	while(q--)
	{
		memset(_max,0,sizeof(_max));
		ans=0;
		scanf("%d%d",&l,&r);
		for(int i=l;i<=r;i++)
			for(int j=1;j+i-1<=n;j++)
				for(int k=j;k<=i+j-1;k++)
					_max[k]=max(_max[k],s[i+j-1]-s[j-1]);
		for(int i=1;i<=n;i++) ans=ans^__int128(i*_max[i])%mod;
		print(ans);
		putchar('\n');
	}
	return 0;
}
