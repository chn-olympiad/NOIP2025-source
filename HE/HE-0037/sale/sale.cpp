#include<bits/stdc++.h>
using namespace std;
#define int long long
#define mod 998244353
int read(){
	int a=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-'){
			f=-1;
		}
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		a=(a<<1)+(a<<3)+(ch-'0');
		ch=getchar();
	}
	return a*f;
}
void write(int x){
	if(x<0){
		putchar('-');
		x=-x;
	}
	if(x>9){
		write(x/10);
	}
	putchar(x%10+'0');
}
int fast(int x,int y){
	int res=1;
	while(y){
		if(y&1){
			res*=x;
			res%=mod;
		}
		x*=x;
		x%=mod;
		y=y>>1;
	}
	return res;
}
int jc[5005],ny[5005];
int C(int x,int y){
	return jc[x]*ny[y]%mod*ny[x-y]%mod;
}
int pw[5005];
int n,m;
int a[5005];
bool cmp(int x,int y){
	return x>y;
}
int s[5005];
map <int,int> ct;
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	pw[0]=1;
	for(int i=1;i<=5000;i++){
		pw[i]=pw[i-1]*2%mod;
	}
	jc[0]=1;
	for(int i=1;i<=5000;i++){
		jc[i]=jc[i-1]*i%mod;
	}
	ny[5000]=fast(jc[5000],mod-2);
	for(int i=4999;i>=0;i--){
		ny[i]=ny[i+1]*(i+1)%mod;
	}
	int ans=0;
	int opt=read();
	int T=read();
	while(T--){
		n=read();m=read();
		ans=0;
		ct.clear();
		for(int i=1;i<=n;i++){
			a[i]=read();
			ct[a[i]]++;
		}
		sort(a+1,a+n+1,cmp);
		for(int i=1;i<=n;i++){
			if(a[i]!=a[i-1]){
				s[i]=i;
			}else{
				s[i]=s[i-1];
			}
//			cout<<i<<" "<<a[i]<<endl;
		}
		for(int i=0;i<=n-m;i++){
			ans+=C(n,i);
			ans%=mod;
//			cout<<ans<<endl;
		}
		for(int i=n-m+2;i<=n;i+=2){
			ans+=C(n,i);
			ans%=mod;
		}
		for(int i=n-m+1;i<=n;i+=2){
//			cout<<ct[a[i]]<<" "<<s[i]+ct[a[i]]-i<<endl;
			ans+=C(ct[a[i]],s[i]+ct[a[i]]-i);
			ans%=mod;
			
		}
		cout<<ans<<endl;
	}
	return 0;
}
