#include<bits/stdc++.h>
#define int long long
using namespace std;
inline int read(){int x = 0;bool zt = 0;char ch = getchar();while(ch<48||ch>57){if(ch=='-')zt = 1;ch = getchar();}while(ch>=48&&ch<=57)x = (x<<3)+(x<<1)+(ch^48),ch = getchar();return zt?-x:x;}
const int N = 5e3 + 10,mod = 998244353;
int n,m,c,a[N],b[N],p[N],ans,f[N*2];
int qm(int x){return x>=mod?x-mod:x;}
int fpow(int aa,int nn){
	int ss = 1;
	while(nn){
		if(nn&1)ss = ss*aa%mod;
		aa = aa*aa%mod;nn>>=1;
	}return ss;
}void cx(){
	n = read();m = read();
	for(int i=1;i<=n;i++)a[i] = read();
	sort(a+1,a+1+n);ans = fpow(2,n);
	if(c==18||c==16){cout<<ans<<'\n';return;}
	else if(c==17){
		if(a[1]>a[2]/2)ans--;
		cout<<ans<<'\n';return;
	}ans = 0;
	for(int i=0;i<(1<<n);i++){
		for(int j=1;j<=n;j++)b[j] = ((i>>(j-1))&1)+1,p[j] = j;
		for(int j=0;j<=n*2;j++)f[j] = 0;
		for(int j=1;j<=n;j++)for(int k=m;k>=b[j];k--)
			f[k] = max(f[k],f[k-b[j]]+a[j]);
		int mx = 0,sum = 0,s = m;for(int j=0;j<=m;j++)mx = max(mx,f[j]);
		// for(int j=1;j<=n;j++)for(int k=j+1;k<=n;k++)
		sort(p+1,p+1+n,[](int x,int y){return ((a[x]/b[x])==(a[y]/b[y]))?(a[x]>a[y]):((a[x]/b[x])>(a[y]/b[y]));});
		for(int j=1;j<=n;j++){
			if(s>=b[p[j]]){
				s -= b[p[j]];
				sum += a[p[j]];
			}
		}ans += mx==sum;
		// if(mx!=sum){cout<<mx<<' '<<sum<<'\n';for(int j=1;j<=n;j++)cout<<b[j]<<" ";cout<<'\n';}
	}cout<<ans<<'\n';
	// cout<<qm(fpow(2,n)-ans+mod)<<'\n';
}
signed main(){
	freopen("sale2.in","r",stdin);
	freopen("sale.out","w",stdout);
	c = read();int qq = read();
	while(qq--)cx();
	return 0;
}