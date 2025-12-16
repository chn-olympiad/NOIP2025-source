#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=5009,MOD=998244353;
ll c,t,n,m,ans,p[N],f[N][N];
struct Node{
	ll v,c;
};
Node a[N];
void init(){
	for(int i=1;i<=n;i++){
		a[i].v=a[i].c=0;
	}
	ans=0;
}
bool cmp(Node x,Node y){
	return x.v>y.v||(x.v==y.v&&x.c<y.c);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	f[0][0]=1;
	for(ll i=1;i<=5000;i++){
		f[i][0]=1;
		for(ll j=1;j<=i;j++){
			f[i][j]=(f[i-1][j]+f[i-1][j-1])%MOD;
		}
	}
	p[0]=1;
	for(ll i=1;i<=5000;i++) p[i]=p[i-1]*2%MOD;
	while(t--){
		scanf("%lld%lld",&n,&m);
		for(ll i=1;i<=n;i++){
			scanf("%lld",&a[i].v);
			a[i].c=i;
		}
		sort(a+1,a+1+n,cmp);
		for(ll i=1;i<=n;i++){
			ll r=n+1;
			for(ll l=i+1;l<=n;l++){
				while(a[l].v==a[i].v) l++;
				if(a[l].v*2>a[i].v){
					while(r-1>l&&a[r-1].v<a[i].v-a[l].v){
						r--;
					}
					if(m-i-1>=0&&m-i-1<=l-2) ans=(ans+f[l-2][m-i-1]*p[n-r+1]%MOD)%MOD;
				}
				else break;
			}
//			cout<<i<<" "<<ans<<" "<<endl;
		}
		cout<<((p[n]-ans)%MOD+MOD)%MOD<<endl;
		init();
	}
	return 0;
}
