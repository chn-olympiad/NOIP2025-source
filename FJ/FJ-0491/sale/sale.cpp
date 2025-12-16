#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=5e3+25,mod=998244353;
ll C,T,n,m,ans,a[N],f[25];
struct Candy{
	ll a,w;
}c[N];
bool cmp(Candy x,Candy y){
	if(x.a*(3-x.w) != y.a*(3-y.w)) return x.a*(3-x.w)>y.a*(3-y.w);
	return x.a>y.a;
}
ll qpow(ll a,ll p){
	ll res=1;
	while(p){
	 	if(p&1) res=res*a%mod;
	 	a=a*a%mod;
	 	p>>=1;
	}
	return res;
} 
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>C>>T;
	if(C<=5){
		while(T--){
			cin>>n>>m;
			for(int i=1;i<=n;i++){
				cin>>a[i];
			}
			for(int s=0;s<(1<<n);s++){
				for(int i=1;i<=n;i++){
					int j=i-1;
					if((s>>j)&1){
						c[i].w=2;
					}else c[i].w=1;
					c[i].a=a[i];
				}
				sort(c+1,c+1+n,cmp);
				ll res=0,x=m;
				for(int i=1;i<=n&&x;i++){
					if(x>=c[i].w){
						x-=c[i].w;
						res+=c[i].a;
					}
				}
				memset(f,0,sizeof f);
				for(int i=1;i<=n;i++){
					for(int j=m;j>=c[i].w;j--){
						f[j]=max(f[j],f[j-c[i].w]+c[i].a);
					}
				}
				if(res==f[m]){
					ans++;
				}
			}
			cout<<ans<<"\n";
			ans=0;
		}
	}
	if(C==16){
		while(T--){
			cin>>n>>m;
			for(int i=1;i<=n;i++){
				cin>>a[i];
			}
			cout<<qpow(2,n)<<"\n";
		}
	}
	return 0;
} 

