#include<bits/stdc++.h>
using namespace std;
long long c,t,n,m,db[50000005],a[1000005];
map<long long,int> b;
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);	
	scanf("%lld%lld",&c,&t);
	db[1]=1,db[2]=2;
	for(int i=3;i<=50000000;i++)
		db[i]=(db[i-1]+db[i-2]+1)%998244353;
	while(t--)
	{
		
		long long ss=1;
		scanf("%lld%lld",&n,&m);
		for(int i=1;i<=n;i++)
			scanf("%lld",&a[i]),b[a[i]]=1;
		sort(a+1,a+n+1);
		for(int i=1;i<=n;i++)
		{
			int s=1;
			b[a[i]]=0;
			if(a[i]==1)continue;
			while(b[a[i]*2-1])
				b[a[i]*2-1]=0,s++;
			ss=(1ll*db[s]%998244353*ss%998244353)%9982444353;
		}
		long long sss=1;
		for(int i=1;i<=n;i++)
			sss=sss%998244353*2;
		if(ss==1)printf("%lld\n",sss);
		else printf("%lld\n",(sss-ss)%998244353);
	}
	return 0;
} 
