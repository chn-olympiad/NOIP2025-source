#include <iostream>
#include <algorithm>
#include <cstring>
#define ull unsigned long long
using namespace std;
int read(){
	int f=1,k=0;
	char c=getchar();
	while(!isdigit(c)){
		if(c=='-')f=-1;
		c=getchar();
	}
	while(isdigit(c)){
		k=k*10+c-'0';
		c=getchar();
	}
	return f*k;
}
void write(ull x){
	static char c[50];
	int l=0;
	while(x)c[l++]=x%10+'0',x/=10;
	for(int i=l-1;i>=0;i--)putchar(c[i]);
}
const int N=5e4+3;
int n,q,a[N];
long long s[N];
ull A;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read();
	for(int i=1;i<=n;i++){
		a[i]=read();
		s[i]=s[i-1]+a[i];
	}
	q=read();
	while(q--){
		int L=read(),R=read();
		A=0;
		for(int i=1;i<=n;i++){
			long long ans=-1e10;
			for(int l=max(1,i-R+1);l<=i;l++)
				for(int r=max(i,l+L-1);r<=min(R+l-1,n);r++)
					ans=max(ans,s[r]-s[l-1]);
			A^=(ull)ans*i;
		}
		write(A),puts("");
	}
	return 0;
}
