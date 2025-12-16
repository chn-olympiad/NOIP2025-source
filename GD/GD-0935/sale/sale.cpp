#include<iostream>
using namespace std;
typedef unsigned long long ll;
const ll mod=998244353;
int a[5005];
int c,t,n,m;
void solve();
int read(){
	int x=0;
	char c=getchar();
	while(c<'0' or c>'9'){
		c=getchar();
	}
	while(c>='0' and c<='9'){
		x=(x<<1)+(x<<3)+(int)(c-'0');
		c=getchar();
	}
	return x;
}
ll p[1000];
ll pow(int num){
	if(p[num])return p[num];
	if(num%2){
		p[num]=(pow(num-num%2)<<1)%mod;
		return p[num];
	}
	ll s=pow(num>>1);
	p[num]=s*s%mod;
	return p[num];
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c=read();
	t=read();
	while(t--)solve();
} 
void solve(){
	p[0]=1;
	p[1]=2;
	p[2]=4;
	n=read();
	m=read();
	for(int i=1;i<=n;i++)a[i]=read();
	 cout<<pow(n)<<endl;
	 return;
}
