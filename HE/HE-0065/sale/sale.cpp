#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e4+5,mod=998244353;
inline void read(int &a){
	int f=1,k=0;char ch;ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-') f=-1;ch=getchar();}
	while(ch>='0'&&ch<='9'){k=(k<<3)+(k<<1)+(ch-'0');ch=getchar();}
	a=f*k;
}
int qpow(int a,int b){
	int res=1;
	while(b){
		if(b&1) res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res;
}
int ce,T,n,m,a[N],cnt,inv2;
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	read(ce),read(T);
	inv2=(mod-mod/2)*1;
	while(T--){
		read(n),read(m);
		for(int i=1;i<=n;i++) read(a[i]);
		sort(a+1,a+1+n);
		cnt=0;
		if(m==2){
			int l=0,r=0,p1;
			for(int i=1;i<=n-1;i++){
				for(int j=1;j<=n-1;j++)
					if(a[i]+a[j]<a[n]) p1=j;
				if(i<=p1) p1--;
				cnt=(cnt+qpow(2,p1))%mod;
			}
		}
		cnt=(cnt*inv2)%mod;
		cout<<(qpow(2,n)-cnt+mod)%mod;
	}
	return 0;
} 
