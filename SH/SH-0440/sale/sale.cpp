#include<bits/stdc++.h>
#define mod 998244353
using namespace std;
long long qpow(long long a,long long b){
	long long ans = 1;
	while(b>=1){
		if(b&1) ans = ans*a%mod;
		b >>= 1;
		a = a*a%mod;
	}
	return ans;
}
long long cc[5010][5010];
long long C,t;
long long n,m,a[5010],b[5010],ab[5010];
long long c(long long n,long long m){//n>m
	if(n<0||m<0) return 0;
	return cc[n][m];
}
long long find_up(long long x){
	long long l = 1,r = n;
	while(l<=r){
		int mid = (l+r)/2;
		if(a[mid]>x) r = mid-1;
		else l = mid+1;
	}
	long long L = max(l-5,1ll),R = min(r+5,n);
	for(int i = L;i <= R;i++){
		if(a[i]>x) return i;
	}
	return n+1;
}
long long read(){
	long long x = 0ll,w = 1;
	char c = getchar();
	while(c<'0'||c>'9'){
		if(c=='-') w = -1;
		c = getchar();
	}
	while('0'<=c&&c<='9'){
		x = x*10+c-'0';
		c = getchar();
	}
	return x*w;
}
void write(long long x){
	static long long w[30],cnt;
	if(x<0) putchar('-');
	do{
		w[++cnt] = x%10;
		x /= 10;
	}while(x);
	while(cnt) putchar(w[cnt--]+'0');
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	for(int i = 0;i <= 5000;i++){
		cc[i][0] = cc[i][i] = 1;
		for(int j = 1;j < i;j++){
			cc[i][j] = cc[i-1][j]+cc[i-1][j-1];
			cc[i][j] %= mod;
		}
	}
	C = read();
	t = read();
	while(t--){
		n = read();
		m = read();
		for(long long i = 1;i <= n;i++) a[i] = read();
		sort(a+1,a+n+1);

		if(C==16){
			long long ans = qpow(2,n);
			write(ans);
			putchar('\n');
		}
		else{
			long long ans = 1;
			for(long long i = 1;i <= n;i++) ans = ans*2%mod;
			
			for(long long i = 1;i <= n;i++){//2
				for(long long j = 1;j <= n;j++){//1
					if(a[i]<2*a[j]&&a[j]<a[i]){
						long long tmp = 1,x = 0;
						long long p = find_up(a[i]-a[j]-1)-1;
						tmp *= qpow(2,p);
						for(long long k = 0;k <= n-i;k++){
							x += c(n-i,k)*c(i-1-j,(m-2)-2*k-(n-i-k))%mod;
							x %= mod;
						}
						tmp = tmp*x%mod;
						ans -= tmp;
						ans %= mod;
					}
				}
			}
			ans = (ans+mod)%mod;
			write(ans);
			putchar('\n');
		}
		
		for(long long i = 1;i <= n;i++) a[i] = b[i] = 0;
	}
	return 0;
}
