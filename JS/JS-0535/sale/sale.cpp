#include<bits/stdc++.h>
#define int long long
using namespace std;
const int p=998244353;
int c,t,n,m,a[10005],cnt=0;
int read(){
	int r=0,f=1;
	char ch=getchar();
	while(!isdigit(ch)){
		if(ch=='-'){
			f=-f;
		}
		ch=getchar();
	}
	while(isdigit(ch)){
		r=(r<<1)+(r<<3)+ch-'0';
		ch=getchar();
	}
	return r*f;
}
void wr(int h){
	if(h<0){
		putchar('-');h=-h;
	}
	if(h>9){
		wr(h/10);
	}
	putchar('0'+h%10);
}
int qp(int x,int y){
	if(y==1) return x;
	int v=qp(x,y/2);
	if(y%2==1) return (v*v*x)%p;
	else return (v*v)%p;
}
signed main(){
	//freopen("sale.in","r",stdin);
	//freopen("sale.out","w",stdout);
	c=read();t=read();
	while(t--){
		n=read();m=read();
		for(int i=1;i<=n;i++){
			a[i]=read();
		}
		cnt=qp(2,n);
		wr(cnt);
		putchar('\n');
	}
 return 0;
}
