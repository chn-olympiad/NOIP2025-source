#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int mxn=5e3+26,mx=5e3+2,mod=998244353;
int t,n,m,a[mxn],f[mxn][mxn],cnt,cntt;
ll jc[mxn],inv[mxn],pw[mxn],res,ans;
inline bool check(){
	for(int i=1;i<n;i++)
		if(a[i]!=a[i+1])
			return 0;
	return 1;
}
inline ll C(int x,int y){
	if(y<0||y>x)
		return 0; 
	return jc[x]*inv[y]%mod*inv[x-y]%mod;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%*d%d",&t);
	inv[0]=inv[1]=jc[0]=jc[1]=pw[0]=1;
	for(int i=2;i<=mx;i++)
		inv[i]=(mod-mod/i)*inv[mod%i]%mod;
	for(int i=1;i<=mx;i++){
		(pw[i]=pw[i-1]<<1)<mod?:pw[i]-=mod;
		jc[i]=jc[i-1]*i%mod;
		inv[i]=inv[i-1]*inv[i]%mod;
	}
	while(t--){
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++)
			scanf("%d",&a[i]);
		if(check()){
			printf("%d\n",pw[n]);
			continue;
		}
		sort(a+1,a+n+1,greater<int>());
		ans=pw[n];
		a[n+1]=0;
		for(int i=1;i<=n;i++){
			for(int k=i+1;k<=n+1;k++){
			cnt=cntt=0;
			for(int j=1;j<i;j++)
				if(a[j]<a[i]*2)
					cnt++;//-1
				else
					cntt++;//+1
			//´Õ³öm-i
			res=0;
			for(int j=0;j<=cnt;j++)
				res=(res+C(cnt,j)*C(cntt,m-i+j-1))%mod;
			cnt=cntt=0;
			for(int j=1;j<i;j++){
				if(a[j]<=a[i]+a[k])
					cnt++;//-1
				else if(a[j]>=a[i]*2)
					cntt++;//+1
			}
			for(int j=0;j<=cnt;j++)
				res=(res+mod-C(cnt,j)*C(cntt,m-i+j-1))%mod;
			ans=(ans+mod-res*pw[max(n-k,0)])%mod;
			}
		}
		printf("%d\n",ans);
	} 
	return 0;
}
/*
0 1
5 4
246265333 244638229 387883731 1627104 222404964

*/
