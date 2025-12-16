#include<bits/stdc++.h>
#define int long long
#define ll long long
#define fir first
#define sec second
#define pii pair<int,int>
#define inf 0x3f3f3f3f
#define INF 0x3f3f3f3f3f3f3f3f
#define file(__a) freopen(__a".in","r",stdin),freopen(__a".out","w",stdout)
using namespace std;
template<typename T>
void read(T &x){
	T f=1,c=0;
	char ch=getchar();
	while(!isdigit(ch)){
		if(ch=='-'){
			f=-1;
		}
		ch=getchar();
	}
	while(isdigit(ch)){
		c=(c<<1)+(c<<3)+(ch^48);
		ch=getchar();
	}
	x=f*c;
}
template<typename T,typename ...Args>
void read(T &x,Args &...args){
	read(x),read(args...);
}
namespace white_carton{
	const int mod=998244353;
	int fac[50010],inv[50010],p2[500100];
	int power(int a,int b){
		int ans=1;
		while(b){
			if(b&1){
				ans=ans*a%mod;
			}
			a=a*a%mod;
			b>>=1;
		}
		return ans;
	}
	void init(int n){
		fac[0]=1;
		for(int i=1;i<=n;i++){
			fac[i]=fac[i-1]*i%mod;
		}
		inv[n]=power(fac[n],mod-2);
		for(int i=n-1;i>=0;i--){
			inv[i]=inv[i+1]*(i+1)%mod;
		}
		p2[0]=1;
		for(int i=1;i<=n;i++){
			p2[i]=p2[i-1]*2%mod;
		}
	}
	int C(int n,int m){
		if(n<0||m<0||n<m){
			return 0;
		}
		return fac[n]*inv[m]%mod*inv[n-m]%mod;
	}
	int n,m,a[5010];
	void solve(){
		cin>>n>>m;
		int ans=power(2,n);
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		a[++n]=0;
		sort(a+1,a+1+n);
		int mul2pt=1;
		for(int i=2;i<=n;i++){
			mul2pt=max(mul2pt,i+1);
			while(mul2pt<=n&&a[mul2pt]<2*a[i]){
				mul2pt++;
			}
			int x=n+1-mul2pt,y=mul2pt-1-i,s=0;
			for(int j=i+1;j<mul2pt;j++){
				while((s+1<i)&&a[s+1]+a[i]<a[j]){
					s++;
				}
				int q=mul2pt-j-1;
				if(s){
					(ans+=mod-C(y+x-1,m-2-x-q)*(p2[s-1]))%=mod;
				}
			}
		}
		cout<<ans<<endl;
	}
}
int T=1,c;
signed main(){
	file("sale");
	read(c,T);
	white_carton::init(50000);
	while(T--){
		white_carton::solve();
	}
}