#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
const int N=5010,P=998244353;
int c,T,n,m;
LL fac[N],inv[N],p[N];
int a[N];
LL ans;
LL qui(LL a,LL b)
{
	LL res=1;
	while(b)
	{
		if(b&1) res=res*a%P;
		b>>=1;
		a=a*a%P;
	}
	return res;
}
LL C(int u,int v)
{
	return fac[u]*inv[v]%P*inv[u-v]%P;
}
void init()
{
	ans=0;
}
int b_s(int l,int r,int num)
{
	while(l<r)
	{
		int mid=l+r>>1;
		if(a[mid]<num) r=mid;
		else l=mid+1;
	}
	return l;
}
bool cmp(int x,int y)
{
	return x>y;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&c,&T);
	fac[0]=inv[0]=p[0]=1;
	for(int i=1;i<=5000;++i) fac[i]=fac[i-1]*i%P;
	inv[5000]=qui(fac[5000],P-2);
	for(int i=4999;i;--i) inv[i]=inv[i+1]*(i+1)%P;
//	for(int i=1;i<=5000;++i) cout<<fac[i]*inv[i]%P<<" ";
	for(int i=1;i<=5000;++i) p[i]=p[i-1]*2%P;
	while(T--)
	{
		init();
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;++i) scanf("%d",&a[i]);
		sort(a+1,a+n+1,cmp);
//		for(int i=1;i<=n;++i) cout<<a[i]<<" ";
//		cout<<endl;
		a[n+1]=-1e9;
		for(int i=1;i<=n;++i)
		{
			int id=b_s(1,n,a[i]*2);
//			cout<<id<<endl;
			for(int j=id,k=i+1;j<i;++j)
			{
				while(a[k]+a[i]>=a[j]) ++k;
				int a=0,b=0;
				if(i-2<m-2) a=(m-2)-(i-2);
				else b=(i-2)-(m-2);
				LL sum=0;
//				cout<<a<<" "<<b<<endl;
				for(int t=0;a+t<=id-1&&b+t<=i-j-1;++t) 
				{
					sum=(sum+C(id-1,a+t)*C(i-j-1,b+t))%P;
//					cout<<i<<" "<<j<<" "<<k<<" "<<id-1<<" "<<a+t<<" "<<i-j-1<<" "<<b+t<<endl;
//					cout<<C(id-1,a+t)*C(i-j,b+t)<<endl;
				}
//				cout<<p[n-k+1]<<" ";
				ans=(ans+sum*p[n-k+1])%P;
//				cout<<ans<<endl;
			}
		}
		printf("%lld\n",(qui(2,n)-ans+P)%P);
	}
	return 0;
} 
/*0 1
5 5
483903342 335678433 241951671 241951671 251607302*/
/*0 1
5 8
770036350 385018175 349865773 306627646 385018175*/ 
