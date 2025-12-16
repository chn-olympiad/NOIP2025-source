#include<bits/stdc++.h>
#define ______ namespace
#define _______ std
using ______ _______;
int read()
{
	int s=0,w=1;
	char ch=getchar();
	while(ch<'0'||ch>'9') w=ch=='-'?-1:1,ch=getchar();
	while(ch>='0'&&ch<='9') s=s*10+ch-'0',ch=getchar();
	return s*w;
}
const int mod=998244353;
inline void getmod(int &x)
{
	x-=(x>=mod)*mod;
}
const int mxn=5005;
int a[mxn],c[mxn][mxn],p2[mxn],z[mxn],val[mxn];
int main()
{
//	system("fc out sale11.ans");
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	read();
	int T=read(),i,j;
	c[0][0]=1;
	for(i=1;i<=5000;i++)
		for(j=c[i][0]=1;j<=i;j++)
			getmod(c[i][j]=c[i-1][j]+c[i-1][j-1]);
	p2[0]=1;
	for(i=1;i<=5001;i++)
		getmod(p2[i]=p2[i-1]*2);
	while(T--)
	{
		int n=read(),m=read()-1,i,j,k,ans=0;
//		assert(n<=5000);
		for(i=1;i<=n;i++)
			a[i]=read(),z[i]=1;
		sort(a+1,a+1+n),reverse(a+1,a+1+n);
		for(i=1;i<=n;i++)
		{
			for(k=i;k<=n&&a[k]*2>a[i];k++);
			k--;
			for(j=i+1;j<=k;j++)
			{
				for(;z[j]<=n&&a[j]+a[z[j]]>=a[i];z[j]++);
			
//				max(z[j],k+1)~n
				val[j]=p2[n-max(z[j],k+1)+1]-1;
				if(a[j]<a[i])
					val[j]++;
			}
			for(int p=i+1;p<=k;p++)
			{
				if(m-i<=p-2&&m-i>=0) 
					ans=(ans+1ll*c[p-2][m-i]*val[p])%mod;
//				for(j=0;j<=m-i;j++)
//				{
//					int c1=m-(i-1+j);
//					ans=(ans+1ll*c[i-1][j]*c[p-i-1][c1-1]%mod*val[p])%mod;	
//				}
			}
//			cout<<i<<':'<<k<<endl;
//			for(j=0;j<=i-1;j++)
//			{
//				if(i-1+j>=m) continue;
//				
//			}
//			cout<<a[i]<<':'<<ans<<endl;
		}
		printf("%d\n",(p2[n]-ans+mod)%mod);
	}
}
/*
0 1000
5 5
483903342 335678433 251607302 241951671 241951671 
*/
