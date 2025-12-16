#include<bits/stdc++.h>
#define ll long long
#define bll __int128
#define mp make_pair
#define pii pair<int,int>
#define vii vector<int>
#define vll vector<ll>
#define ull unsigned long long
#define pb push_back
#define ppb pop_pack
#define qii queue<int>
#define vpi vector<pii>
#define ui unsigned int
using namespace std;
const int N=5005,mod=998244353;
int fac[N],ifac[N],pow2[N];
int T,n,m,ID;
int a[N];
void add(int&x,int y){x+=y;if(x>=mod)x-=mod;}
int Add(int x,int y){x+=y;if(x>=mod)x-=mod;return x;}
void sub(int&x,int y){x-=y;if(x<0)x+=mod;}
int Sub(int x,int y){x-=y;if(x<0)x+=mod;return x;}
ll ksm(ll x,int y){ll z=1;while(y){if(y&1)z=z*x%mod;x=x*x%mod,y>>=1;}return z;}
ll C(int x,int y){if(x<0||y<0||x<y)return 0;return 1ll*fac[x]*ifac[y]%mod*ifac[x-y]%mod;}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	fac[0]=1;for(int i=1;i<=5000;i++)fac[i]=1ll*fac[i-1]*i%mod;
	for(int i=0;i<=5000;i++)ifac[i]=ksm(fac[i],mod-2);
	pow2[0]=1;for(int i=1;i<=5000;i++)pow2[i]=pow2[i-1]*2%mod;
	scanf("%d%d",&ID,&T);
	while(T--)
	{
		scanf("%d%d",&n,&m);
		int ans=ksm(2,n);
		for(int i=1;i<=n;i++)scanf("%d",&a[i]);
		if(m==1){printf("%d\n",ans);continue;}
		sort(a+1,a+1+n,[](int x,int y){return x>y;});
		m=m-2;
		for(int i=1;i<=n;i++)
		{
			int l=n,s=1;
			for(int j=i-1;j>=1;j--)
			{
				while(l>i&&a[l]+a[i]<a[j])add(s,pow2[n-l]),l--;
				int S=j-1;
				if(a[j]<a[i]+a[i]&&a[j]>a[i])
				{
					int coef=0,res=i-j-1;
					coef=C(res+S,m-S);
					sub(ans,1ll*s*coef%mod);
				}
			}
		}
		printf("%d\n",ans);
	}
}
