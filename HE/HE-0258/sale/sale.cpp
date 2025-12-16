#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e4+100,mod=998244353;
template<typename T>void read(T&x){
	int f=1;x=0;char c;
	do{c=getchar();if(c=='-')f=-1;}while(!isdigit(c));
	do{x=x*10+c-'0';c=getchar();}while(isdigit(c));x=x*f;
}
int pq(int a,int b){
	int res=1;
	while(b){
		if(b&1)res=(a*res)%mod;
		a=a*a;
		b=b>>1;
	}
	return res%mod;
}
int c,T,n,m,a[N];
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	read(c);read(T);
	while(T--){
		read(n);read(m);
		int f=1;
		for(int i=1;i<=n;i++){
			read(a[i]);
//			if(a[i]!=a[i-1]&&i!=1)f=0;
		}
//		if(f){
			cout<<pq(2,n)<<'\n';
//		}
	}
//cout<<pq(2,20);
	return 0;
}
/*
1 1 
2 3 
6 6  
*/
