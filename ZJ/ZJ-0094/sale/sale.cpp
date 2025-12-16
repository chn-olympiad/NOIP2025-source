#include<bits/stdc++.h>
#define mod 998244353
using namespace std;
long long n,m,w[20],M,bj1,bj2,bo,ans,c,T,a[5010],s,bj3,A[5010],fac[5010],inv[5010];
struct node{long long c,w,id;}b[20];
inline bool cmp(node x,node y) {return x.c*y.w>y.c*x.w||x.c*y.w==y.c*x.w&&x.c>y.c||x.c*y.w==y.c*x.w&&x.c==y.c&&x.id<y.id;}
inline bool cmp2(int x,int y) {return x>y;}
inline long long qp(long long x,long long y=mod-2) {long long res=1;for(;y;y>>=1,x=x*x%mod) if(y&1) res=res*x%mod;return res;}
inline long long C(int x,int y) {return fac[x]*inv[y]%mod*inv[x-y]%mod;}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>T;
	while(T--)
	{
		scanf("%lld%lld",&n,&m);
		for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
		if(n<=10)
		{
			ans=0;
			for(int i=0;i<(1<<n);i++)
			{
				bo=1;s=0;
				for(int j=1;j<=n;s+=w[j],j++) if(i&(1<<j-1)) w[j]=2;else w[j]=1;
				for(int j=1;j<=n;j++) b[j].c=a[j],b[j].w=w[j],b[j].id=j;
				sort(b+1,b+n+1,cmp);M=m;bj1=0;bj2=0;bj3=0;
				for(int j=1;j<=n;j++)
				{
					if(M>=b[j].w) {M-=b[j].w;if(b[j].w==1) bj3=bj1,bj1=j;if(b[j].w==2) bj2=j;}
					if(M==0) break; 
				}
				if(M==1&&m<s&&bj1) {for(int j=max(bj1,bj2)+1;j<=n;j++) if(b[j].w==2&&b[j].c>b[bj1].c) bo=0;}
				if(M==0&&m<s&&bj1&&bj3)
				{
					for(int j=max(bj3,bj2)+1;j<=n;j++)
					{
						if(b[j].w==2&&b[j].c>b[bj1].c+b[bj3].c) bo=0;
					}
				}
				ans+=bo;
//				if(bo)
//				{
//					cout<<ans<<":"<<endl;
//					if(ans==5) cout<<bj3<<" "<<bj1<<" "<<b[4].c<<" "<<bj2<<" "<<b[bj1].c+b[bj3].c<<" "<<M<<endl;
//					cout<<w[1]<<' '<<w[2]<<' '<<w[3]<<' '<<w[4]<<' '<<w[5]<<endl;
//					cout<<b[1].w<<" "<<b[2].w<<" "<<b[3].w<<" "<<b[4].w<<" "<<b[5].w<<endl;
//				}
			}
			printf("%lld\n",ans);
		}
		else if(c==18||c==16)
		{
			printf("%lld\n",qp(2,n));
		}
		else if(c==17)
		{
			ans=qp(2,n);
			for(int i=1;i<=n;i++) A[i]=a[i];
			sort(A+1,A+n+1,cmp2);
			if(A[n]*2>A[n-1]&&A[n]<A[n-1]) ans=(ans-1+mod)%mod;
			printf("%lld\n",ans);
		}
		else if((c>=7&&c<=9)||(c>=14&&c<=15))
		{
			ans=qp(2,n);
			for(int i=1;i<=n;i++) A[i]=a[i];
			sort(A+1,A+n+1,cmp2);
			for(int i=2;i<=n;i++) if(2*A[i]>A[1]) ans--;
			if(ans<0) ans=(ans+mod)%mod;
			for(int i=2;i<=n;i++) for(int j=i+1;j<=n;j++) if(2*A[i]>A[1]&&A[1]>A[i]+A[j]) ans=(ans-qp(2,n-j)+mod)%mod;
			if(ans<0) ans=(ans+mod)%mod;
			printf("%lld\n",ans);
		} 
		else if((c>=10&&c<=12)||(c>=19&&c<=20))
		{
			fac[0]=1;for(int i=1;i<=n;i++) fac[i]=fac[i-1]*i%mod;inv[n]=qp(fac[n]);for(int i=n-1;i>=1;i--) inv[i]=inv[i+1]*(i+1)%mod;
			ans=qp(2,n);
			for(int i=1;i<=n;i++) A[i]=a[i];
			sort(A+1,A+n+1,cmp2);
			for(int i=1;i<=n;i++)
			{
				long long hou=0;
				for(int j=1;j<=n;j++) if(j!=i&&A[i]*2>A[j]) hou++;
				if(M%2==0)
				{
					for(int j=2;j<=i;j+=2)
					{
						if(j+(n-j)*2<=M) continue;
						long long lst=(M-j)/2;
						ans-=C(hou,n-lst-j);
						ans=(ans%mod+mod)%mod;
					} 
				}
				else
				{
					for(int j=1;j<=i;j+=2)
					{
						if(j+(n-j)*2<=M) continue;
						long long lst=(M-j)/2;
						ans-=C(hou,n-lst-j);
						ans=(ans%mod+mod)%mod;
					}
				}
			}
			printf("%lld\n",ans);
		}//bai,bu hui gai le
	}
	fclose(stdin);fclose(stdout);return 0;
}//52pts?
