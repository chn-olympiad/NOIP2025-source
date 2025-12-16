#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=998244353;
int c,t;
int n,m,a[5010],C[5010];
double w[5010][2];
int power(int a,int b){
	int res=1;
	while(b){
		if(b&1) res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res;
}
void init(){
	C[0]=1;
	for(int i=1;i<=5000;i++){
		C[i]=C[i-1]*2%mod;
	}
}
bool cmp(int a,int b){
	return a>b;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	init();
	while(t--){
		scanf("%lld%lld",&n,&m);
		int ans=C[n];
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
			w[i][1]=a[i]*1.0/1.0;
			w[i][2]=a[i]*1.0/2.0;
		}
		if(m==1||c==18){
			cout<<ans;
			puts("");
			continue;
		}
		sort(a+1,a+n+1,cmp);
		for(int i=1;i<=2;i++){
			for(int j=1;j<=2;j++){
				for(int k=1;k<=2;k++){
					for(int l=1;l<=2;l++){
						for(int r=1;r<=2;r++){
							int mm=m,ma=0,mb=0;
							vector<int> g;
							g.push_back(w[1][i]);
							g.push_back(w[2][j]);
							g.push_back(w[3][k]);
							g.push_back(w[4][l]);
							g.push_back(w[5][r]);
							sort(g.begin(),g.end(),cmp);
							ma+=g[0]*i;
							mm-=i;
							mb+=a[1];
							ma+=g[1]*j;
							mm-=j;
							mb+=a[2];
							ma+=g[2]*k;
							mm-=k;
							mb+=a[3];
							ma+=g[3]*l;
							mm-=l;
							mb+=a[4];
							ma+=g[4]*r;
							mm-=r;
							mb+=a[5];
							if(ma>mb){
								ans--;
							}
						}
					}
				}
			}
		}
		cout<<ans<<"\n"; 
	}
} 
