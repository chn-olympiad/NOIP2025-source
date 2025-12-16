#include <bits/stdc++.h>
using namespace std;
const int N=100005;
const int mod=998244353;
int read(){
	int x=0,f=1;
	char ch;
	ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-')
		f*=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=(x<<3)+(x<<1)+(ch^48);
		ch=getchar();
	}
	return x*f;
}
int c,t,n,m;
bool f[5005];
int a[5005];
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c=read(),t=read();
	bool b=0;
	for (int x=1;x<=t;x++){
		n=read(),m=read();
		for (int i=1;i<=n;i++){
			a[i]=read();
			if(i>1&&a[i]!=a[i-1]) b=1;
		}
		sort(a+1,a+n+1);
		if(m==2*n-1||b){
			long long sum=1;
			for (int i=1;i<=n;i++){
				sum*=2;
				sum%=mod;
			}
			printf("%lld\n",sum);
			return 0;
		}
		if(m==2*n-2){
			long long sum=1;
			for (int i=1;i<=n;i++){
				sum*=2;
				sum%=mod;
			}
			if(a[1]>a[2]/2) sum--;
			printf("%lld\n",sum);
			return 0;
		}		
	}
}
