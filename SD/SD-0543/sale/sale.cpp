#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 998244353;
int a[1000003],p[3000000];
int qpow(int a,int b){
	int ans=1;
	while(b){
		if(b&1)ans = (ans*a)%N;
		a = (a*a)%N;
		b >>= 1;
	}
	return ans%N;
}
int read(){
	int x=0,y=1;
	char c = getchar();
	while(c < '0'||c > '9'){
		if(c == '-')y = -1;
		c = getchar();
	}
	while(c >= '0'&&c <= '9'){
		x *= 10;
		x += c-'0';
		c = getchar(); 
	}
	return x*y;
}
signed main(){
	freopen("sale.in","r",stdin); 
	freopen("sale.out","w",stdout);
	p[0]=1;
	//for(int i = 1;i < 2999999;i ++)p[i]=(i*p[i-1])%N;
	int c,t;
	c = read();
	t = read();
	while(t--){
		int n,m;
		n = read();
		m = read();
		for(int i = 1;i <= n;i ++)a[i]=read();
		cout << qpow(2,n) << "\n"; 
	}
	return 0;
}
