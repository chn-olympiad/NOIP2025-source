#include<bits/stdc++.h>
#define fst first
#define snd second
#define pii pair<int,int>
#define pll pair<ll,ll>
using namespace std;
typedef long long ll;
ll R(){
	ll w=0,f=1;char c=getchar();
	while(c<'0'||c>'9'){if(c=='-') f=-f;c=getchar();}
	while(c>='0'&&c<='9'){w=w*10+(c-'0');c=getchar();}
	return w*f;
}
void W(ll x){
	if(x<0) putchar('-'),x=-x;
	if(x>9) W(x/10);
	putchar(x%10+'0');
}
int const N=5000+10,M=1e5+10,MOD=998244353;
int C[N][N],p2[M];
ll add(ll a,ll b){return a+b>=MOD?a+b-MOD:a+b;}
void init(int n){
	p2[0]=1;
	for(int i=1;i<=n;i++) p2[i]=2ll*p2[i-1]%MOD;
	C[0][0]=1;
	for(int i=1;i<=n;i++){
		for(int j=0;j<=i;j++){
			C[i][j]=C[i-1][j];
			if(j) C[i][j]=add(C[i][j],C[i-1][j-1]);
		}
	}
}
ll a[N],dt[N];
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	clock_t st=clock();
	init(5000);
	int c=R(),T=R();
	while(T--){
		int n=R(),m=R();
		for(int i=1;i<=n;i++) a[i]=R();
		sort(a+1,a+n+1);
		ll ans=0;
		for(int i=1;i<=n;i++){
			int o=0;
			ll sum=0,bse=0;
			for(int j=i+1;j<=n&&2*a[i]>a[j];j++){
				while(o<i&&a[o]+a[i]<a[j]){
					if(o==0) bse=add(bse,1);
					else bse=add(bse,p2[o-1]);
					o++;
				}
				if(m-2-n+j>=0&&n-i-1>=m-2-n+j) sum=add(sum,1ll*bse*C[n-i-1][m-2-n+j]%MOD);
				// printf("i=%d j=%d o=%d sum=%lld bse=%lld\n",i,j,o,sum,bse);
			}
			ans=add(ans,sum);
		}
		ans=(0ll+MOD+p2[n]-ans)%MOD;
		W(ans),putchar('\n');
	}
	clock_t ed=clock();
	cerr<<(double)(ed-st)/1000<<endl;
	return 0;
}
/*
1 1
5 5
483903342 335678433 241951671 241951671 251607302
*/
