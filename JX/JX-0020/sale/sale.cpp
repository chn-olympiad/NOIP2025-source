#include<bits/stdc++.h>
using namespace std;
const int maxn=5e3+10;
typedef long long ll;
const ll mod=998244353;
const ll INF=1e18;
void chkmx(int &x,int y){x=max(x,y);}
int n,m;
int a[maxn],w[maxn];
namespace BF{
	struct node{
		int a,w,id;
		friend bool operator <(node x,node y){
			if(x.a*y.w!=y.a*x.w) return x.a*y.w>y.a*x.w;
			if(x.a!=y.a) return x.a>y.a;
			return x.id<y.id;
		}
	}q[maxn];
	int s[maxn];
	ll f[maxn][2];
	int ans=0;
	void work(){
		for(int i=1;i<=n;i++) q[i]={a[i],w[i],i};
		sort(q+1,q+n+1);
		ll tres=0,m0=m;
		for(int i=1;i<=n;i++) if(q[i].w<=m0){
			tres+=q[i].a,m0-=q[i].w;
		}
		
		for(int i=1;i<=n;i++) s[i]=s[i-1]+q[i].w;
		f[0][0]=0;f[0][1]=-INF;
		for(int i=1;i<=n;i++){
			for(int c:{0,1}){
				if(m-s[i-1]+c>=q[i].w) f[i][c]=f[i-1][c]+q[i].a;
				else f[i][c]=f[i-1][c];
			}
			if(q[i].w==1) f[i][1]=max(f[i][1],f[i-1][0]);
		}
		//cerr<<tres<<' '<<f[n][0]<<' '<<f[n][1]<<endl;
		ans+=(tres>=f[n][1]);
	}
	void solve(){
		scanf("%d%d",&n,&m);ans=0;
		for(int i=1;i<=n;i++) scanf("%d",&a[i]);
		for(int t=0;t<=(1<<n)-1;t++){
			for(int j=1;j<=n;j++){
				w[j]=(t>>(j-1))&1;w[j]++;
			}
			work();
		}
		printf("%d\n",ans);
	}
}
ll pw[maxn];
namespace M2{
	void solve(){
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++) scanf("%d",&a[i]);
		
		pw[0]=1;
		for(int i=1;i<=n;i++) pw[i]=pw[i-1]*2%mod;
		
		ll ans=0;
		sort(a+1,a+n+1);int mx=a[n];
		for(int i=1;i<=n-1;i++){
			int x=a[i];
			if(2*x<=mx) continue;
			int cnt=0;
			for(int j=1;j<=n-1;j++) if(j!=i){
				int z=a[j];
				if(x+z<mx) cnt++;
			}
			(ans+=pw[cnt])%=mod;
		}
		ans=(pw[n]+mod-ans)%mod;
		printf("%lld\n",ans);
	}
}
namespace PA{
	void solve(){
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++) scanf("%d",&a[i]);
		pw[0]=1;for(int i=1;i<=n;i++) pw[i]=pw[i-1]*2%mod;
		printf("%lld\n",pw[n]);
	}
}

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int C,T;scanf("%d%d",&C,&T);
	while(T--){
		if(7<=C&&C<=9) M2::solve();
		else if(14<=C&&C<=15) M2::solve();
		else if(16<=C&&C<=18) PA::solve();
		else BF::solve();
	}
}
