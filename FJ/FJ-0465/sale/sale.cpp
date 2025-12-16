#include<bits/stdc++.h>
using namespace std;
const int N=5005;
const int mod=998244353;
typedef long long ll;
int read(){
	char ch=getchar();
	while(!isdigit(ch)) ch=getchar();
	int x=0;
	while(isdigit(ch)) x=(x<<3)+(x<<1)+(ch^48),ch=getchar();
	return x;
}
int c,T,n,m,a[N],C[N][N],wop2[N];
/*int qpow(int a,int b){
	int res=1;
	while(b){
		if(b&1) res=(ll)res*a%mod;
		a=(ll)a*a%mod;
		b>>=1;
	}
	return res;
}*/
void solve(){
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++) scanf("%d",&a[i]);
	sort(a+1,a+n+1,greater<int>());
	//cout<<"a : ";for(int i=1;i<=n;i++) cout<<a[i]<<" ";cout<<endl;
	int p=1;
	int ans=0;
	for(int i=1;i<=n;i++){
		while(p<=n&&a[p]>=a[i]*2) p++;
		for(int k=p,j=i+1;k<i;k++){
			if(m-k-1>i-2||m-k-1<0) continue;
			int res=C[i-2][m-k-1];
			/*for(int y=0;y<=i-k-1;y++){
				int x=2*k+y-m;
				if(x>=0&&x<=k-1) res=(res+(ll)C[k-1][x]*C[i-k-1][y])%mod;
			}*/
			//if(res) cout<<i<<" and "<<k<<endl;
			int pl=(a[k]>a[i]);
			while(j<=n&&a[j]>=a[k]-a[i]) j++;
			if(j<=n) pl=(pl+wop2[n-j+1]-1)%mod;
			ans=(ans+(ll)res*pl)%mod;
		}
	}
	//cout<<"ans : "<<ans<<endl;
	printf("%d\n",(wop2[n]-ans+mod)%mod);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	//fac[0]=1;for(int i=1;i<N;i++) fac[i]=(ll)fac[i-1]*i%mod;
	//inv[N-1]=qpow(fac[N-1],mod-2);for(int i=N-2;i>=0;i--) inv[i]=(ll)inv[i+1]*(i+1)%mod;
	C[0][0]=1;
	for(int i=1;i<N;i++){
		C[i][0]=C[i][i]=1;
		for(int j=1;j<i;j++){
			C[i][j]=C[i-1][j-1]+C[i-1][j];
			if(C[i][j]>=mod) C[i][j]-=mod;
		}
	}
	wop2[0]=1;for(int i=1;i<N;i++) wop2[i]=(wop2[i-1]<<1)%mod;
	scanf("%d%d",&c,&T);
	while(T--) solve();
	return 0;
}
/*
0 1
5 8
220765287 220765287 385102324 274559302 441530574
*/
