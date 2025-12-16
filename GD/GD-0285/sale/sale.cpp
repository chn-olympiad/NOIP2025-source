#include<bits/stdc++.h>
#define int long long
using namespace std;
typedef long long LL;
const int N=5005, MOD=998244353;
int C,T;
int n,m;
int a[N];

int b[N];
int f[2*N];

struct qwq{
	int a,b,sum,ys,id;
}e[N];
bool cmp(const qwq &x,const qwq &y){
	if(x.sum!=y.sum) return x.sum>y.sum;
	if(x.ys!=y.ys) return x.ys>y.ys;
	if(x.a!=y.a) return x.a>y.a;
	return x.id<y.id;
}

int zans=0;
void dfs(int tmp){
	if(tmp>n){
		for(int i=1;i<=m;i++) f[i]=0;
		for(int i=1;i<=n;i++) 
			for(int j=m;j>=1;j--)
				if(j>=b[i])
					f[j]=max(f[j],f[j-b[i]]+a[i]);
		for(int i=1;i<=n;i++){
			e[i].a=a[i], e[i].sum=a[i]/b[i];
			e[i].ys=a[i]%b[i], e[i].id=i;
			e[i].b=b[i];
		}
			
		sort(e+1,e+n+1,cmp);
		
		int res=m,ans=0;
		for(int i=1;i<=n;i++)
			if(res>=e[i].b){
				ans+=e[i].a;
				res-=e[i].b;
			}
		if(ans==f[m]) zans++;
		return;
	}
	b[tmp]=1;
	dfs(tmp+1);
	b[tmp]=2;
	dfs(tmp+1);
}

void Solve(){
	zans=0;
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
	if(C<=5){ 
		dfs(1);
		printf("%lld\n",zans);
		return;
	}
	if(C==16){
		sort(a+1,a+n+1);
		int zsum=0;
		for(int i=n;i>1;i--) zsum+=a[i];
		
		for(int i=1;i<=n;i++){
			e[i].a=a[i], e[i].sum=a[i]/2;
			e[i].ys=a[i]%2, e[i].id=i;
			e[i].b=b[i];
		}	
		sort(e+1,e+n+1,cmp);
		int zsum2=0;
		for(int i=1;i<n;i++) zsum2+=e[i].a;
		
		zans=1;
		for(int i=1;i<=n;i++) zans=zans*2ll%MOD;
		if(zsum!=zsum2) zans=(zans-1+MOD)%MOD;
		printf("%lld\n",zans);
		return;
	}
	if(C==18){
		zans=1;
		for(int i=1;i<=n;i++) zans=zans*2ll%MOD;
		printf("%lld\n",zans);		
		return;
	}
	if(m==2){
		zans=1;
		for(int i=1;i<=n;i++) zans=zans*2ll%MOD; 
		int mx=0;
		for(int i=1;i<=n;i++) mx=max(mx,a[i]);
		sort(a+1,a+n+1);
		for(int i=1;i<=n;i++){
			if(a[i]==mx) continue;
			if(a[i]>mx/2){
				int pw=1;
				for(int j=0;j<i;j++){
					if(a[j+1]+a[i]>=mx) break;
					pw=pw*2ll%MOD;
				}
				zans=(zans-pw+MOD)%MOD;
			}
		}
		printf("%lld\n",zans);
		return;
	}
}

signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	
	scanf("%lld%lld",&C,&T);
	while(T--){
		Solve();
	}
	return 0;
}

