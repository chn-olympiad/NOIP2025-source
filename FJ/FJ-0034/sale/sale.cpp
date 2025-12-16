#include <bits/stdc++.h>
using namespace std;
typedef pair<int,int> PII;
#define fr first
#define sc second
const int N=5005,mod=998244353;
int id;
int fac[N],inv[N],invp[N],bin[N];
int C(int x,int y)
{
	if (x>y||x<0) return 0;
	return 1ll*fac[y]*invp[x]%mod*invp[y-x]%mod;
}
int n,m,a[N];
PII b[N];
int md(int x)
{
	return x>=mod?x-mod:x;
}
void upd(int &x,int y)
{
	x=md(x+y);
}
bool cmp(PII x,PII y)
{
	if (x.fr==y.fr) return x.sc<y.sc;
	return x.fr>y.fr;
}
int f(int x,int y)
{
	return C(x-y,y);
}
/*void dfs(int x)
{
	if (x>n)
	{
		for (int i=1;i<=n;i++) b[i]=(node){a[i],c[i],i};
		sort(b+1,b+n+1,cmp);
		LL sm=0;
		int rm=m;
		for (int i=1;i<=n;i++)
			if (rm>=b[i].y) sm+=b[i].x,rm-=b[i].y;
		memset(f,0xcf,sizeof f);
		f[0][0]=0;
		rm=0;
		for (int i=1;i<=n;i++)
		{
//			copy(f[i-1],f[i-1]+rm+1,f[i]);
			for (int j=0;j<=rm;j++) f[i][j]=f[i-1][j];
			for (int j=0;j<=rm;j++)
				f[i][j+3-b[i].y]=max(f[i][j+3-b[i].y],f[i-1][j]+b[i].x);
			rm+=3-b[i].y;
//				f[i][j+2]=max(f[i][j+2],f[i-1][j]+b[i].x);
		}
		if (sm>=max(f[n][m-1],f[n][m])) ans++;
		cerr<<sm<<" "<<max(f[n][m-1],f[n][m])<<endl;
		return;
	}
	c[x]=1;
	dfs(x+1);
	c[x]=2;
	dfs(x+1);
}*/
void solve()
{
	scanf("%d%d",&n,&m);
	for (int i=1;i<=n;i++) scanf("%d",a+i),b[i]=make_pair(a[i],i);
	sort(b+1,b+n+1,cmp);
	int ans=0,p;
	b[n+1].fr=0;
	for (int i=n;i;i--)
	{
//		while (2*b[p].fr<=b[i].fr) p--;
//		while (b[lm].fr!=b[i].fr) lm--;
//		while (2*b[q].fr<b[i].fr||2*b[q].fr==b[i].fr&&b[q].sc>b[i].sc) q--;
		p=n+1;
		int las=i-1;
		for (int j=i;j<=n;j++)
			if (2*b[j].fr>b[i].fr||2*b[j].fr==b[i].fr&&b[j].sc<b[i].sc) las=j;
		for (int j=i;j<=las;j++)
		{
			if (2*b[j].fr>b[i].fr||2*b[j].fr==b[i].fr&&b[j].sc<b[i].sc)
			{
				while (p>las&&b[j].fr+b[p].fr<b[i].fr) p--;
				if (p<=n)
					for (int k=0;k<j-i;k++)
						upd(ans,1ll*C(k,j-i-1)*bin[n-p]%mod*f(m-1-1-k,i-1)%mod);
			}
		}
//		for (int j=1;j<=p-lm;j++)
//			upd(ans,1ll*C(j,p-i)*f(m-1-j,i-1)%mod*bin[n-q]%mod),
//			cerr<<i<<" "<<j<<" "<<1ll*C(j,p-i)*f(m-1-j,i-1)%mod*bin[n-q]%mod<<endl;
//		cerr<<i<<" "<<p<<" "<<ans<<" "<<b[i].fr<<endl;
	}
	ans=md(mod+bin[n]-ans);
	printf("%d\n",ans);
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
//	freopen("in.txt","r",stdin);
	n=5000;
	fac[0]=inv[0]=invp[0]=1;
	fac[1]=inv[1]=invp[1]=1;
	bin[0]=1;
	for (int i=1;i<=n;i++) bin[i]=md(2*bin[i-1]);
	for (int i=2;i<=n;i++)
		fac[i]=1ll*fac[i-1]*i%mod,
		inv[i]=1ll*(mod-mod/i)*inv[mod%i]%mod,
		invp[i]=1ll*invp[i-1]*inv[i]%mod;
	int TT;
	cin>>id>>TT;
	while (TT--) solve();
	return 0;
}
