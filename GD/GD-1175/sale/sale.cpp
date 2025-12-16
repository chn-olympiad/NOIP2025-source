#include<bits/stdc++.h>
using namespace std;
#define int long long
#define pii pair<int,int>
#define fi first
#define se second
inline int read(){
	int x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while('0'<=ch&&ch<='9'){
		x=(x<<1)+(x<<3)+(ch^48);
		ch=getchar();
	}
	return x*f;
}
const int N=5005,mod=998244353;
inline int qpow(int a,int b){
	int res=1;
	while(b){
		if(b&1) res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res;
}
int c,t,n,m;
int a[N];
int ans;
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c=read(); t=read();
	while(t--){
		ans=0;
		n=read(); m=read();
		bool flag=0;
		for(int i=1;i<=n;i++){
			a[i]=read();
			if(a[i]!=a[i-1]&&i>1) flag=1;
		}
		if(!flag){
			cout<<qpow(2,n)<<endl;
			continue;
		}
		if(m==2){
			ans=(ans+qpow(2,n-1))%mod;
			sort(a+1,a+n+1);
			int cmax=0;
			for(int i=n;i>=1;i--){
				if(a[i]!=a[n]) break;
				cmax++;
			}
			//ans=(ans+qpow(2,n-cmax)*(qpow(2,cmax)-1)%mod)%mod;
			int cnt=0;
			for(int i=1;i<=n-1;i++){
				if(a[i]>a[n]/2){
					cnt++;
				}
			}
			ans=(ans+qpow(2,n-1-cnt))%mod;
			cout<<ans<<endl;
		}
	}
	return 0;
}
/*
0 1
3 2
1 3 5
*/
