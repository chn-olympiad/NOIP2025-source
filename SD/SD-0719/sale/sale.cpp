#include<iostream>
#include<cstdio>
#include<algorithm>
#include<bitset>
#include<cstring>
using namespace std;
const long long p=998244353ll;
struct S{
	long long c,w;
};
int c,t;
int n;
long long m;
long long a[1010];
long long dp[1010][1010];
S d[1010];
long long w[1010];
long long cnt=0;
long long read(){
	char c=getchar();
	long long num=0ll,f=1ll;
	if(c=='-'){
		f=-1ll;
	}else{
		num=(long long)(c-'0');
	}
	c=getchar();
	while(c>='0'&&c<='9'){
		num*=10ll;
		num+=(long long)(c-'0');
		c=getchar();
	}
	return num*f;
}
void write(long long n){
	if(n<10){
		putchar(n+'0');
		return;
	}
	write(n/10);
	putchar(n%10+'0');
}
long long qpow(long long a,int b){
	long long ans=1ll;
	while(b){
		if(b&1){
			ans=ans*a;
		}
		a=a*a;
		b>>=1;
	}
	return ans;
}
bool cmp(S a,S b){
	if(a.c*1.0/a.w==b.c*1.0/b.w){
		return a.c>b.c;
	}
	return a.c*1.0/a.w>b.c*1.0/b.w;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c=read();
	t=read();
	while(t--){
		cnt=0;
		n=read();
		m=read();
		for(int i=1;i<=n;i++){
			a[i]=read();
		}
		long long sum=0;
		long long x=qpow(2ll,n);
		for(int i=0;i<x;i++){
			
			bitset<32> b=i;
			for(int j=0;j<n;j++){
				w[j+1]=b[j]+1;
			}
			
			for(int j=1;j<=n;j++){
				for(int k=0;k<=m;k++){
					dp[j][k]=dp[j-1][k];
					if(k>=w[j]){
						dp[j][k]=max(dp[j][k],dp[j-1][k-w[j]]+a[j]);
						
					}
				}
				
			}
			for(int j=1;j<=n;j++){
				d[j].c=a[j];
				d[j].w=w[j];
			}
			stable_sort(d+1,d+n+1,cmp);
			long long sum=0;
			int tm=m;
			for(int j=1;j<=n;j++){
				if(tm>=d[j].w){
					tm-=d[j].w;
					sum+=d[j].c;
				}
			}
			if(sum==dp[n][m]){
				cnt++;
			}
		}
		write(cnt%p);
		putchar('\n');
		
	}
	return 0;
}
