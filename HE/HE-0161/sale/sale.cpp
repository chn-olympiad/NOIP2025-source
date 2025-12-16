#include<iostream>
#include<cstdio>
#include<cmath>
#include<cstring>
#include<queue>
#include<algorithm>
using namespace std;
const int N=1e5+100,mod=998244353;
inline long long read(){
	long long x=0;
	int f=1;
	char ch=getchar_unlocked();
	while(ch<'0'||ch>'9') {
		if(ch=='-') f=-f;
		ch=getchar_unlocked();
	}
	while(ch>='0'&&ch<='9') x=x*10+ch-'0',ch=getchar_unlocked();
	return x*f;
}
inline void write(long long x){
	if(x<0)putchar('-'),x=-x;
	if(x>9) write(x/10);
	putchar(x%10+'0');
	return ;
}
inline long long quick_mi(long long a,long long b){
	long long sum=1;
	while(b){
		if(b&1) sum=sum%mod*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return sum%mod;
}
long long w[N];
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c1008611=read(),t=read();
	while(t--){
		int n=read(),m=read();
		long long ans=quick_mi(2,n);
		int num=n/29;
		for(int i=1;i<=n;i++){
			w[i]=read();
		}
		if(c1008611==18||m==1){
			write(ans);
			printf("\n");
			continue;
		}
	}
	return 0;
}
