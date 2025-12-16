#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll MO=998244353;
const int N=5010;
ll dp[N][N],C[N][N],po[N],a[N],n,m,fac[N],su[N][N];
void init(){
	int tt=5000;
	C[0][0]=1;
	for(int i=1;i<=tt;i++){
		C[i][0]=1;
		for(int j=1;j<=i;j++){
			C[i][j]=(C[i-1][j-1]+C[i-1][j])%MO;
		}
		for(int j=i;j>=0;j--){
			su[i][j]=(C[i][j]+su[i][j+1])%MO;
		}
	}
	po[0]=1;
	for(int i=1;i<=tt;i++)po[i]=po[i-1]*2%MO;
	fac[0]=1;
	for(int i=1;i<=tt;i++)fac[i]=fac[i-1]*i%MO;
}
map<ll,ll>mp;
ll tl[N],tr[N];
void doit(){
	for(int i=1;i<=n;i++)scanf("%lld",&a[i]),mp[a[i]]++;
	mp.clear();
	sort(a+1,a+1+n);
	for(int i=1;i<=n;i++){//<=a[i]
		dp[0][i]=1;
		int t=0;
		for(int j=1;j<i;j++){
			while(t!=j-1&&a[t+1]+a[j]<=a[i])t++;
			dp[j][i]=(dp[j-1][i]+po[t])%MO;
		}
	}
	for(int i=1;i<=n;i++){
		tl[i]=lower_bound(a+1,a+1+n,a[i])-a;
		tr[i]=upper_bound(a+1,a+1+n,a[i])-a;
	}
	ll ans;
	if(m>n)ans=1;
	else{
		//ans=po[n-m]*2%MO;
		int r=upper_bound(a+1,a+1+n,a[n-m+1])-a;
		int x=n-m+1;
		int l=lower_bound(a+1,a+1+n,a[n-m+1])-a;
		ll tem=0;
		for(int i=r-x;i<=r-l;i++)(tem+=C[r-l][i])%=MO;
		ans=(tem+C[r-l][r-x-1])%MO;
	}
	
	for(ll i=1;i<=n;i++){
		ll r=i;
		if(r!=n&&a[r+1]==a[r])r++;
		for(ll j=i;j<=r;j++){
			for(ll l=j;l>=1;l--){
				ll t;
				if(a[l]==a[j]){
					t=m-(j-l+1)*2-(r-j)-(n-r);
					if(t<0)continue;
					(ans+=dp[i-1][i]*C[r-i+1][r-j]%MO*C[n-r][t]%MO)%=MO;
					if(l==1&&t!=0)(ans+=dp[i-1][i]*C[r-i+1][r-j]%MO*C[n-r][t-1]%MO)%=MO;
					if(l==i&&l!=1&&t!=0){
						int l1=tl[i-1];
						(ans+=dp[l1-1][i]*C[r-i+1][r-j]%MO*C[n-r][t-1]%MO)%=MO;
					}
				}else{
					ll l1=tl[l],r1=tr[l];
					t=m-(j-i+1)*2-(i-l)-(n-r);
					if(a[l]*2>a[i]&&r1-l>=2)continue;
					if(t<0)continue;
					(ans+=dp[l1-1][i]*su[r1-l1][r1-l]%MO*C[r-i+1][r-j]%MO*C[n-r][t]%MO)%=MO;
					if(l!=1&&t!=0){
						(ans+=dp[l1-1][i]*C[r-i+1][r-j]%MO*C[n-r][t-1]%MO)%=MO;
					}
				}
			}
		}
		i=r;
	}
	printf("%lld\n",ans);
}
void doit18(){
	int fw;
	for(int i=1;i<=n;i++)scanf("%d",&fw);
	printf("%lld\n",po[n]);
}
void ddoit(){
	int fw;
	for(int i=1;i<=n;i++)scanf("%d",&fw);
		ll ans=n+1;
		for(int i=1;i<=n;i++){
			for(int j=i+1;j<=n;j++){
				(ans+=po[n-j])%=MO;
			}
		}
	printf("%lld\n",ans);
}
int main(){
	//~ freopen("sale.in","r",stdin);
	//~ freopen("sale.out","w",stdout);
	int c,T;scanf("%d%d",&c,&T);
	init();
	while(T--){
		scanf("%lld%lld",&n,&m);
		if(c==18||m==1)doit();
		else ddoit();
	}
	return 0;
}
/*
9:20 I have a O(n^2) 
12:47 I don't have it,byb OI
0 1
3 2
1 3 5

0 1
5 5
483903342 335678433 241951671 241951671 251607302

0 1
3 3
1 1 2
*/
