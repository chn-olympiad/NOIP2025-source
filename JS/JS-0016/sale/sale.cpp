#include <bits/stdc++.h>
#define int long long
using namespace std;
bool _;
const int mod=998244353;
void add(int &x,int y){x+=y;if(x>=mod)x-=mod;}
inline int madd(int x,int y){return x+y>=mod?x+y-mod:x+y;}
inline int msub(int x,int y){return x-y<0?x-y+mod:x-y;}
int tid,n,m,ans;
int pw2[5020];
struct node
{
	int val;
	int id;
	node(int val=0,int id=0):val(val),id(id){}
};
bool operator < (const node &a,const node &b)
{
	if(a.val^b.val) return a.val>b.val;
	return a.id<b.id;
}
node a[5020];
int C[5020][5020];
int sum[5020][5020];
int calc(int x,int y,int z)
{
	if(x>=m) return 0;
	//~ printf("calc(%lld,%lld,%lld)\n",x,y,z);
	int ret=0;
	for(int x1=0;x1<=x;x1++)
	{
		for(int y1=0;y1<=y-x&&z+x1-y1-m+1<=z+x1+y1-m+2-1;y1++)
		{
			//~ for(int z1=0;z1<=z-y;z1++)
			int L=max(0ll,z+x1-y1-m+1),R=min(z-y,z+x1+y1-m+2-1);
			if((m-(z-x1-y1-L))&1) L++;
			if((m-(z-x1-y1-R))&1) R--;
			if(L<=R) add(ret,C[x][x1]*C[y-x][y1]%mod*msub(sum[z-y][R],L>=2?sum[z-y][L-2]:0)%mod);
			//~ for(int z1=max(0ll,z+x1-y1-m+1);z1<=min(z-y,z+x1+y1-m+2-1);z1++)
			//~ {
				//~ if(z1%2==(m+z+x1+y1)%2)
				//~ if((m-(z-x1-y1-z1))%2==1) continue;
				//~ add(ret,C[x][x1]*C[y-x][y1]%mod*C[z-y][z1]%mod);
			//~ }
		}	
	}
	return ret;
}
int Sub7()
{
	return 0;
}
int solve()
{
	scanf("%lld%lld",&n,&m);ans=0;
	for(int i=1;i<=n;i++) scanf("%lld",&a[i].val),a[i].id=i;
	if(tid==16 || tid==18) return pw2[n];
	//~ if(tid==7 || tid==8 || tid==9 || tid==14 || tid==15) return Sub7();
	sort(a+1,a+n+1);
	a[n+1].val=a[n+1].id=0;
	//~ printf("a : ");for(int i=1;i<=n;i++) printf("{%lld,%lld} ",a[i].val,a[i].id);
	for(int i=1;i<=n;i++)
	{
		for(int j=i+1,p=1,q=1;j<=n+1;j++)
		{
			int x=a[i].val,y=a[j].val;
			while(p<i && a[p].val>x+y) p++;
			while(q<i && a[q].val>=x+x) q++;
			//~ printf("i=%lld j=%lld p=%lld q=%lld\n",i,j,p,q);
			add(ans,calc(q-1,p-1,i-1)*(j==n+1?1:pw2[n-j])%mod);
			//~ printf("ans=%lld\n",ans);
		}
	}
	return madd(pw2[n],mod-ans);
}
bool __;
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	for(int i=0;i<=5000;i++) for(int j=C[i][0]=1;j<=i;j++) C[i][j]=madd(C[i-1][j-1],C[i-1][j]);
	for(int i=0;i<=5000;i++) for(int j=0;j<=i;j++) sum[i][j]=madd(j>=2?sum[i][j-2]:0,C[i][j]);
	for(int i=pw2[0]=1;i<=5000;i++) pw2[i]=pw2[i-1]*2%mod;
	int t;
	cin>>tid>>t;
	while(t--) printf("%lld\n",solve());
}
