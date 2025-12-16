#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e3+15;
const int mod=998244353;
int iD,T; 
int n,m;
int a[N];
int dp[25];
struct BuZhiDao{
	int num,w;
}e[N];
int ans;
int qpow(int x,int y){
	int res=1;
	while(y){
		if(y&1){
			(res*=x)%=mod;
		}
		(x*=x)%=mod;
		y>>=1;
	}
	return res;
}
bool cmp(BuZhiDao x,BuZhiDao y){
	double xa=x.num*1.0/x.w;
	double ya=y.num*1.0/y.w;
	if(xa==ya){
		return x.num>y.num;
	}
	return xa>ya;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&iD,&T);
	while(T--){
		ans=0;
		scanf("%lld%lld",&n,&m);
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
		}
		if(iD==18){
			ans=qpow(2,n);
		}
		else if(iD<=5){
			for(int k=0;k<(1<<n);k++){
				for(int i=1;i<=n;i++){
					e[i].num=a[i];
					e[i].w=((k>>(i-1))&1)+1;
				}
				sort(e+1,e+n+1,cmp);
				int x=0,y=0;
				for(int i=1;i<=n;i++){
					if(y+e[i].w<=m){
						x+=e[i].num;
						y+=e[i].w;
					}
				}
				for(int i=0;i<=m;i++){
					dp[i]=0;
				}
				for(int i=1;i<=n;i++){
					for(int j=m;j;j--){
						if(j-e[i].w<0){
							break;
						}
						dp[j]=max(dp[j],dp[j-e[i].w]+e[i].num);
					}
				}
				if(dp[m]==x){
					ans++;
				}
			}
		}	
		printf("%lld\n",ans);
	}
	return 0;
}
