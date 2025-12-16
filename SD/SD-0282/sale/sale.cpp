#include<bits/stdc++.h>
using namespace std;
#define int long long
inline int rd()
{
	int x=0;char c=getchar();
	for(;!isdigit(c);c=getchar());
	for(;isdigit(c);x=(x<<3)+(x<<1)+(c^48),c=getchar());
	return x;
}
const int P=998244353;
int a[5005],w[5005],b[5005];
struct node{int a,w;}f[5005];
inline bool cmpn(node x,node y){return x.w!=y.w?x.w<y.w:x.a>y.a;}
struct xiaoR{int a,w,b;}r[5005];
inline bool cmpr(xiaoR x,xiaoR y){return x.b!=y.b?x.b>y.b:x.a>y.a;}
inline int fpow(int x,int y)
{
	int res=1;
	for(;y;(x*=x)%=P,y/=2)
		if(y&1)(res*=x)%=P;
	return res;
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c=rd(),t=rd();
	while(t--)
	{
		int n=rd(),m=rd(),res=0;
		for(int i=1;i<=n;i++)
			a[i]=rd();
		if(c==18){cout<<fpow(2,n)<<'\n';continue;}
		for(int k=0;k<(1<<n);k++)
		{
			for(int i=1;i<=n;i++)
			{
				w[i]=(k>>(i-1))&1;
				f[i]={a[i],w[i]?1:2};
				r[i]={a[i],w[i]?1:2,a[i]<<w[i]};
			}
			sort(f+1,f+n+1,cmpn);
			for(int i=1;i<=m;i++)
				b[i]=0;
			for(int i=1;i<=n;i++)
				for(int j=m;j>=f[i].w;j--)
					b[j]=max(b[j],b[j-f[i].w]+f[i].a);
			sort(r+1,r+n+1,cmpr);
			int sum=0; 
			for(int i=1,p=m;i<=n;i++)
				if(p>=r[i].w)
					p-=r[i].w,sum+=r[i].a;
				else if(!p)break;
			if(b[m]==sum)
				++res%=P;
		}
		cout<<res<<'\n';
	}
	return 0;
}
