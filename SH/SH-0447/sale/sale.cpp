#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll MaxN=5010;
const ll mo=998244353;
ll CT,T,n,m,ans;
ll a[MaxN];
ll pww[MaxN];
ll cmb[MaxN][MaxN];
inline const ll&comb(const ll&x,const ll&y){
	if(x<y)
		return cmb[0][1];
	return cmb[x][y];
}
int main(){
	ll rx;
	pww[0]=1;
	for(ll i=1;i<MaxN;i++)
		pww[i]=(pww[i-1]<<1)%mo;
	cmb[0][0]=1;
	for(ll i=1;i<MaxN;i++){
		cmb[i][0]=1;
		for(ll j=1;j<=i;j++)
			cmb[i][j]=cmb[i-1][j-1]+cmb[i-1][j];
	}
	//*/
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	//*/
	scanf("%lld%lld",&CT,&T);
	while(T-->0){
		ans=0;
		scanf("%lld%lld",&n,&m);
		for(ll i=1;i<=n;i++)
			scanf("%lld",a+i);
		sort(a+1,a+n+1);
		if((m<=1)||(m>=(n<<1)-1)){
			printf("%lld\n",pww[n]);
		}else{
			rx=0;
			for(ll z,w,k,j,i=2;i<=n;i++){
				if(a[i]!=a[i-1]){
					rx=0;
					k=upper_bound(a+1,a+i,a[i]>>1)-a;
					for(j=k;j<i;j++){
						w=lower_bound(a+1,a+j,a[i]-a[j])-a;
						for(z=1;z<=i;z++){
							rx+=((pww[w-1]*comb(i-z+1,z))%mo*comb(n-j,z+((n-j)<<1)-m+1))%mo;
							printf("<%lld>",comb(i-j,z));
						}
						rx%=mo;
					}
					rx%=mo;
				}
				ans+=rx;
			}
			ans%=mo;
			printf("%lld\n",(pww[n]+mo-ans)%mo);
		}
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
